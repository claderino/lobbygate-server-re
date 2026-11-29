#include "LobbyGateConfig.h"
#include "../BloodLib/Log.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <shlwapi.h>

namespace lobbygate {

using blood::LogWrite;

namespace {

bool IsXmlFile(const wchar_t* p) {
    if (!p) return false;
    size_t n = wcslen(p);
    return n >= 4 && _wcsicmp(p + n - 4, L".xml") == 0;
}

const wchar_t* FindOptionValue(const std::wstring& text, const wchar_t* name) {
    const wchar_t* cursor = text.c_str();
    for (;;) {
        const wchar_t* p = StrStrIW(cursor, L"name=");
        if (!p) return NULL;
        const wchar_t* q = p + 5;
        while (*q == L' ' || *q == L'\t') ++q;
        wchar_t quote = *q;
        if (quote == L'\'' || quote == L'"') {
            ++q;
            const wchar_t* start = q;
            while (*q && *q != quote) ++q;
            if (*q && (size_t)(q - start) == wcslen(name) &&
                _wcsnicmp(start, name, wcslen(name)) == 0) {
                const wchar_t* v = StrStrIW(q, L"value=");
                if (v) {
                    v += 6;
                    while (*v == L' ' || *v == L'\t') ++v;
                    if (*v == L'\'' || *v == L'"') return v + 1;
                }
            }
            cursor = q + 1;
        } else {
            cursor = p + 1;
        }
    }
}

std::wstring GetString(const std::wstring& text, const wchar_t* name, const wchar_t* fallback) {
    const wchar_t* v = FindOptionValue(text, name);
    if (!v) return fallback ? fallback : L"";
    std::wstring out;
    while (*v && *v != L'\'' && *v != L'"') out.push_back(*v++);
    return out;
}

int GetInt(const std::wstring& text, const wchar_t* name, int fallback) {
    const wchar_t* v = FindOptionValue(text, name);
    if (!v) return fallback;
    wchar_t buffer[64];
    size_t n = 0;
    while (v[n] && v[n] != L'\'' && v[n] != L'"' && n < 63) { buffer[n] = v[n]; ++n; }
    buffer[n] = 0;
    return n ? (int)_wcstoi64(buffer, NULL, 10) : fallback;
}

bool GetBool(const std::wstring& text, const wchar_t* name, bool fallback) {
    std::wstring s = GetString(text, name, L"");
    if (s.empty()) return fallback;
    return _wcsicmp(s.c_str(), L"yes") == 0 || _wcsicmp(s.c_str(), L"true") == 0 ||
           _wcsicmp(s.c_str(), L"1") == 0;
}

} // anonymous namespace

Config::Config()
    : workerThread_(0), maxClient_(200000), dumpType_(2), timerInterval_(1000),
      timerMaxTime_(20), initClientSessionCount_(0), clientSessionHashCount_(64),
      predefinedWorldId_(1), clientCloseTimeout_(0), internalPort_(20900),
      clientPort_(10900), lobbyDaemonPort_(21801), maxIdleTimeEnable_(true),
      disconnectAfterIdleTime_(true), maxIdleTime_(70), cooldownCompleteDelay_(180) {}

bool Config::Load(const wchar_t* pathOrDir) {
    wchar_t file[MAX_PATH * 2];
    if (!pathOrDir || !*pathOrDir) {
        wcscpy_s(file, L"lobbygate.config.xml");
    } else if (IsXmlFile(pathOrDir)) {
        wcsncpy_s(file, pathOrDir, _TRUNCATE);
    } else {
        _snwprintf_s(file, _countof(file), _TRUNCATE, L"%s\\%s", pathOrDir, L"lobbygate.config.xml");
    }
    FILE* fp = NULL;
    if (_wfopen_s(&fp, file, L"rb") != 0 || !fp) return false;
    char bytes[0x8000];
    size_t n = fread(bytes, 1, sizeof(bytes) - 1, fp);
    fclose(fp);
    bytes[n] = 0;
    int wideLen = MultiByteToWideChar(CP_UTF8, 0, bytes, (int)n, NULL, 0);
    std::wstring text;
    text.resize((size_t)wideLen);
    if (wideLen > 0)
        MultiByteToWideChar(CP_UTF8, 0, bytes, (int)n, &text[0], wideLen);

    rootPath_ = GetString(text, L"root-path", L"");
    logPath_ = GetString(text, L"log-path", L"");
    configPath_ = GetString(text, L"config-path", L"");
    cert_ = GetString(text, L"cert", L"");
    workerThread_ = GetInt(text, L"worker-thread", 0);
    maxClient_ = GetInt(text, L"max-client", 200000);
    dumpType_ = GetInt(text, L"dump-type", 2);
    timerInterval_ = GetInt(text, L"timer-interval", 1000);
    timerMaxTime_ = GetInt(text, L"timer-max-time", 20);
    initClientSessionCount_ = GetInt(text, L"init-client-session-count", 0);
    clientSessionHashCount_ = GetInt(text, L"client-session-hash-count", 64);
    predefinedWorldId_ = GetInt(text, L"predefined-world-id", 1);
    clientCloseTimeout_ = GetInt(text, L"client-close-timeout", 0);
    internalPort_ = (unsigned short)GetInt(text, L"internal-port", 20900);
    clientPort_ = (unsigned short)GetInt(text, L"client-port", 10900);
    lobbyDaemonAddr_ = GetString(text, L"lobby-daemon-addr", L"127.0.0.1");
    lobbyDaemonPort_ = (unsigned short)GetInt(text, L"lobby-daemon-port", 21801);
    maxIdleTimeEnable_ = GetBool(text, L"max-idle-time-enable", true);
    disconnectAfterIdleTime_ = GetBool(text, L"disconnect-after-idle-time", true);
    maxIdleTime_ = GetInt(text, L"max-idle-time", 70);
    alertSendAddress_ = GetString(text, L"alert-send-address", L"");
    cooldownCompleteDelay_ = GetInt(text, L"cooldown-complete-delay", 180);
    return true;
}

void Config::PrintAll() const {
    // Original LobbyGateConfig.cpp PrintAll (console-only, level 3).
    const wchar_t* const f = L"LobbyGateConfig.cpp";
    LogWrite(6, f, 0x79, L"[lg], ==== path configuration ====", L"", L"");
    LogWrite(6, f, 0x7a, L"[lg], root path   : %s", L"", L"", rootPath_.c_str());
    LogWrite(6, f, 0x7b, L"[lg], log path    : %s", L"", L"", logPath_.c_str());
    LogWrite(6, f, 0x7c, L"[lg], config path : %s", L"", L"", configPath_.c_str());
    LogWrite(6, f, 0x7e, L"[lg], ==== system configuration ====", L"", L"");
    LogWrite(6, f, 0x7f, L"[lg], worker thread count             : %d", L"", L"", workerThread_);
    LogWrite(6, f, 0x80, L"[lg], max client session\t\t\t  : %d", L"", L"", maxClient_);
    LogWrite(6, f, 0x81, L"[lg], dump type                       : %d", L"", L"", dumpType_);
    LogWrite(6, f, 0x82, L"[lg], timer interval                  : %d(msec)", L"", L"", timerInterval_);
    LogWrite(6, f, 0x83, L"[lg], timer max time                  : %d(sec)", L"", L"", timerMaxTime_);
    LogWrite(6, f, 0x84, L"[lg], initial client session count    : %d", L"", L"", initClientSessionCount_);
    LogWrite(6, f, 0x85, L"[lg], client session hash count\t\t  : %d", L"", L"", clientSessionHashCount_);
    LogWrite(6, f, 0x87, L"[lg], client session close timeout    : %d", L"", L"", clientCloseTimeout_);
    LogWrite(6, f, 0x8c, L"[lg], ==== network configuration ====", L"", L"");
    LogWrite(6, f, 0x8d, L"[lg], internal port\t\t\t\t: %d", L"", L"", internalPort_);
    LogWrite(6, f, 0x8e, L"[lg], client port\t\t\t\t: %d", L"", L"", clientPort_);
    LogWrite(6, f, 0x8f, L"[lg], lobby daemon ip address\t: %s", L"", L"", lobbyDaemonAddr_.c_str());
    LogWrite(6, f, 0x90, L"[lg], lobby daemon port\t\t\t: %d", L"", L"", lobbyDaemonPort_);
    LogWrite(6, f, 0x91, L"[lg], max idle time enable\t\t: %s", L"", L"", maxIdleTimeEnable_ ? L"yes" : L"no");
    LogWrite(6, f, 0x92, L"[lg], disconnect after idle time : %s", L"", L"", disconnectAfterIdleTime_ ? L"yes" : L"no");
    LogWrite(6, f, 0x93, L"[lg], max idle time\t\t\t\t: %d", L"", L"", maxIdleTime_);
    LogWrite(6, f, 0x94, L"[lg], alert send address\t\t: %s", L"", L"", alertSendAddress_.c_str());
    LogWrite(6, f, 0x95, L"[lg], cooldown complete delay   : %d", L"", L"", cooldownCompleteDelay_);
}

} // namespace lobbygate
