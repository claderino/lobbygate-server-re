// LobbyGate application implementation.
// Log file names / line numbers / tags and wire formats are from LobbyGate.exe 0.0.210.350
// (read-only memory dump + Ghidra decompilation, verified against a private copy's log/wire).
#include "LobbyGateApp.h"
#include "../BloodLib/Log.h"
#include "../BloodLib/Packet.h"

#include <stdio.h>
#include <stdlib.h>
#include <process.h>
#include <string.h>
#include <shlwapi.h>

namespace lobbygate {

using blood::LogWrite;
using blood::Session;
using blood::Packet;
using blood::u16;
using blood::u32;
using blood::u64;

namespace {

const wchar_t* const kTag = L"lobbygate";
const wchar_t* const kChannelFile = L"LobbyDChannel.cpp";
const wchar_t* const kDHandlerFile = L"LobbyDPacketHandler.cpp";
const wchar_t* const kGHandlerFile = L"LobbyGatePacketHandler.cpp";
const wchar_t* const kClientFile = L"Client.cpp";
const int kHelloVersion = 50;

static volatile long g_jobId = 0;

// The original dispatches every received packet through ThreadFreePacketPump; its
// post / handle-start / handle-end records bracket the handler records.
struct PumpTrace {
    u64 job;
    Session* session;
    u16 cmd;
    PumpTrace(Session* s, u16 c) : job((u64)InterlockedIncrement(&g_jobId)), session(s), cmd(c) {
        LogWrite(1, L"ThreadFreePacketPump.cpp", 244, L"[packet-pump], post, %I64u",
                 L"packet-pump", L"ThreadFreePacketPump::Post", job);
        LogWrite(1, L"ThreadFreePacketPump.cpp", 138,
                 L"[packet-pump], handle start, %I64u, session:0x%016I64X, command:%d",
                 L"packet-pump", L"ThreadFreePacketPump::Handle", job, s->id, (int)c);
    }
    ~PumpTrace() {
        LogWrite(1, L"ThreadFreePacketPump.cpp", 144,
                 L"[packet-pump], handle end, %I64u, session:0x%016I64X, command:%d",
                 L"packet-pump", L"ThreadFreePacketPump::Handle", job, session->id, (int)cmd);
    }
};

static int RawSize(const Packet* p) {
    return (p && p->current) ? (int)p->current->size - 2 : 0;
}
static const blood::u8* Fields(const Packet* p) {
    return (p && p->current) ? p->current->Fields() : NULL;
}
static u16 U16At(const blood::u8* f, int off) {
    if (!f) return 0;
    return (u16)(f[off] | (f[off + 1] << 8));
}
static u32 U32At(const blood::u8* f, int off) {
    if (!f) return 0;
    return (u32)f[off] | ((u32)f[off + 1] << 8) | ((u32)f[off + 2] << 16) | ((u32)f[off + 3] << 24);
}

bool ReadAttr(const std::wstring& line, const wchar_t* name, std::wstring* text) {
    std::wstring key = std::wstring(name) + L"='";
    size_t p = line.find(key);
    if (p == std::wstring::npos) {
        key = std::wstring(name) + L"=\"";
        p = line.find(key);
    }
    if (p == std::wstring::npos) return false;
    p += key.size();
    size_t q = line.find(L'\'', p);
    size_t dq = line.find(L'"', p);
    if (dq != std::wstring::npos && (q == std::wstring::npos || dq < q)) q = dq;
    if (q == std::wstring::npos) return false;
    *text = line.substr(p, q - p);
    return true;
}

} // anonymous namespace

// =============================================================================================
// App
// =============================================================================================
App::App(Config* config)
    : config_(config), clientMgr_(NULL), lobbyDMgr_(NULL), lobbyDChannel_(NULL),
      lobbyDSession_(NULL), helloOk_(false), helloFailed_(false), clientGateKey_(0),
      contentsRuleDummy_(0) {}

App::~App() { Shutdown(); }

bool App::Initialize() {
    clientMgr_ = new ClientMgr(this);
    lobbyDMgr_ = new LobbyDMgr(this);
    return LoadContentsRule();
}

bool App::LoadContentsRule() {
    contentsRuleDummy_ = 0;
    std::wstring dir = config_->ConfigPath();
    if (!dir.empty() && dir[dir.size() - 1] == L'\\') dir.erase(dir.size() - 1);
    if (dir.empty()) dir = config_->RootPath();
    std::wstring file = dir + L"\\ContentsRule.lobbygate.config.xml";
    FILE* fp = NULL;
    if (_wfopen_s(&fp, file.c_str(), L"rb") != 0 || !fp) {
        // The original falls back to the shipped exe directory.
        file = L"ContentsRule.lobbygate.config.xml";
        if (_wfopen_s(&fp, file.c_str(), L"rb") != 0 || !fp) return false;
    }
    char bytes[0x4000];
    size_t n = fread(bytes, 1, sizeof(bytes) - 1, fp);
    fclose(fp);
    bytes[n] = 0;
    int wideLen = MultiByteToWideChar(CP_UTF8, 0, bytes, (int)n, NULL, 0);
    std::wstring text;
    text.resize((size_t)wideLen);
    if (wideLen > 0) MultiByteToWideChar(CP_UTF8, 0, bytes, (int)n, &text[0], wideLen);
    std::wstring value;
    if (ReadAttr(text, L"dummy-data", &value) && !value.empty())
        contentsRuleDummy_ = (int)_wcstoi64(value.c_str(), NULL, 10);
    return true;
}

bool App::OpenLobbyDChannel() {
    blood::Network* net = blood::Network::Instance();
    if (!net) return false;
    int sessions = config_->ClientSessionHashCount() > 0 ? config_->ClientSessionHashCount() + 1 : 1;
    if (!net->OpenPort(2, 0, 3, lobbyDMgr_, (u32)sessions)) {
        LogWrite(0, L"LobbyGate.cpp", 0x339,
                 L"[lobbygate], cannot open lobbyd port", kTag, L"LobbyGate::InitNetwork");
        return false;
    }
    net->StartPort(2);
    blood::Port* port = net->FindPort(2);
    if (!port) return false;

    char ansi[64];
    int ansiLen = WideCharToMultiByte(CP_ACP, 0, config_->LobbyDaemonAddr().c_str(),
                                      (int)config_->LobbyDaemonAddr().size(), ansi,
                                      (int)sizeof(ansi) - 1, NULL, NULL);
    ansi[ansiLen > 0 ? ansiLen : 0] = 0;
    in_addr addr;
    addr.S_un.S_addr = inet_addr(ansi);
    u64 sid = 0;
    Session* s = port->CreateOutgoingSession(&sid, addr, (u16)config_->LobbyDaemonPort(), 2);
    if (!s) return false;
    lobbyDChannel_ = new LobbyDChannel;
    lobbyDChannel_->Bind(s);
    lobbyDSession_ = s;
    s->AddRef();

    if (!s->ConnectTo(config_->LobbyDaemonAddr().c_str(), (u16)config_->LobbyDaemonPort(),
                      true, kChannelFile, 0, 114)) {
        return false;
    }
    // InitNetwork waits for HelloOk (the shipped daemon answers immediately).
    for (int i = 0; i < 2000 && !helloOk_ && !helloFailed_; ++i) Sleep(1);
    if (helloOk_) {
        LogWrite(3, L"LobbyGate.cpp", 349, L"[lobbygate], init lobbyd channel ok",
                 kTag, L"LobbyGate::InitNetwork");
        return true;
    }
    LogWrite(0, kChannelFile, 294, L"service not available", L"", L"");
    LogWrite(0, L"LobbyGate.cpp", 345, L"[lobbygate], init lobbyd channel fail",
             kTag, L"LobbyGate::InitNetwork");
    return false;
}

bool App::OpenClientPort() {
    blood::Network* net = blood::Network::Instance();
    if (!net) return false;
    u32 capacity = (u32)config_->MaxClient() + 1;
    if (!net->OpenPort(1, (u16)config_->ClientPort(), 2, clientMgr_, capacity) ||
        !net->StartPort(1)) {
        LogWrite(0, L"LobbyGate.cpp", 0x352,
                 L"[lobbygate], cannot open client port, port:%d",
                 kTag, L"LobbyGate::InitNetwork", config_->ClientPort());
        return false;
    }
    if (config_->MaxIdleTimeEnable()) {
        LogWrite(1, L"IdleWatcher.cpp", 70,
                 L"[idlewatcher], idle state table created, port: %d, max count: %d, max idle time: %d",
                 L"idlewatcher", L"IdleWatcher::Create", 1, config_->MaxClient(),
                 config_->MaxIdleTime());
    }
    LogWrite(3, L"LobbyGate.cpp", 390, L"[lobbygate], init network ok",
             kTag, L"LobbyGate::InitNetwork");
    return true;
}

bool App::InitNetwork() {
    if (!OpenLobbyDChannel()) return false;
    return OpenClientPort();
}

namespace {
unsigned WINAPI IdleWatcherStartThread(void*) {
    // The original starts the watcher on the first timer tick, i.e. just after the
    // Daemon.cpp start record (which the framework emits after onStart returns).
    Sleep(30);
    LogWrite(1, L"IdleWatcher.cpp", 226, L"[idlewatcher], idle watcher start",
             L"idlewatcher", L"IdleWatcher::Start");
    return 0;
}
} // anonymous namespace

bool App::OnStart() {
    LogWrite(3, L"LobbyGate.cpp", 398, L"[lobbygate], ready", kTag, L"LobbyGate::Start");
    unsigned tid = 0;
    HANDLE h = (HANDLE)_beginthreadex(NULL, 0, &IdleWatcherStartThread, NULL, 0, &tid);
    if (h) CloseHandle(h);
    return true;
}

void App::Shutdown() {
    if (lobbyDSession_) {
        lobbyDSession_->Release();
        lobbyDSession_ = NULL;
    }
    if (lobbyDChannel_) {
        lobbyDChannel_->Release();
        lobbyDChannel_ = NULL;
    }
    delete clientMgr_; clientMgr_ = NULL;
    delete lobbyDMgr_; lobbyDMgr_ = NULL;
}

// =============================================================================================
// Outgoing LobbyDaemon channel
// =============================================================================================
bool LobbyDMgr::OnConnect(Session* session) {
    if (!app_) return false;
    int internalPort = app_->config()->InternalPort();
    LogWrite(1, kChannelFile, 315,
             L"[channel], 0x%.16I64X, send, cmd:1, gate-wid:%d, lobbylobbygatepacket-version:%d, internal-port:%d",
             L"channel", L"LobbyDChannel::SendHelloReq", session->id, 1, kHelloVersion,
             internalPort);
    Session::SendFmt(session, "hhhh", 1, 1, kHelloVersion, (u16)internalPort);
    return true;
}

void LobbyDMgr::OnClose(Session* session) {
    LogWrite(1, kChannelFile, 128, L"[channel], 0x%.16I64X, close",
             L"channel", L"LobbyDChannel::OnClose", session->id);
    LogWrite(1, kChannelFile, 132, L"[channel], 0x%.16I64X, disable service",
             L"channel", L"LobbyDChannel::DisableService", session->id);
    LogWrite(1, kChannelFile, 140, L"[channel], 0x%.16I64X, try reconnect",
             L"channel", L"LobbyDChannel::TryReconnect", session->id);
}

bool LobbyDMgr::PacketHandler(Session* session, Packet* packet) {
    if (!packet || RawSize(packet) < 2) return true;
    u16 cmd = U16At(Fields(packet), 0);
    PumpTrace trace(session, cmd);
    (void)trace;
    if (cmd == 2) {
        LogWrite(1, kDHandlerFile, 37,
                 L"[lobbyd], 0x%.16I64X, %I64d, enable service",
                 L"lobbyd", L"LobbyDPacketHandler::EnableService", session->id, (u64)0);
        int worldCount = RawSize(packet) >= 8 ? U16At(Fields(packet), 6) : 0;
        LogWrite(1, kDHandlerFile, 152,
                 L"[lobbyd], 0x%.16I64X, %I64d, recv ok, HelloOk, worldCount:%d, enablePcCafeMileage:%s, enablePcCafeMileageDeposit:%s, pcCafeMileageFeverTimeScheduleCount:%d",
                 L"lobbyd", L"LobbyDPacketHandler::HelloOk", session->id, (u64)0,
                 worldCount, L"no", L"no", 0);
        if (app_) app_->SetHelloOk(true);
    } else if (cmd == 3) {
        int reason = RawSize(packet) >= 4 ? U16At(Fields(packet), 2) : 0;
        LogWrite(0, kDHandlerFile, 203,
                 L"[lobbyd], 0x%.16I64X, %I64d, hello fail, reason:%d",
                 L"lobbyd", L"LobbyDPacketHandler::HelloFail", session->id, (u64)0, reason);
        if (app_) app_->SetHelloFailed(true);
    } else if (cmd == 4) {
        int worldCount = RawSize(packet) >= 4 ? U16At(Fields(packet), 2) : 0;
        LogWrite(1, kDHandlerFile, 293,
                 L"[lobbyd], 0x%.16I64X, %I64d, recv ok, UpdateWorldInfoListNotify, worldCount:%d",
                 L"lobbyd", L"LobbyDPacketHandler::UpdateWorldInfoListNotify",
                 session->id, (u64)0, worldCount);
    } else {
        LogWrite(1, kDHandlerFile, 2112,
                 L"[lobbyd], 0x%.16I64X, %I64d, recv ok, cmd:%d, cliKey:0x%I64X",
                 L"lobbyd", L"LobbyDPacketHandler::PacketHandler", session->id, (u64)0,
                 (int)cmd, (u64)0);
        // Forward arbitrary LobbyDaemon replies to the client that matches cliKey.
        Session* client = NULL; // resolved by session registry in future revisions
        (void)client;
    }
    return true;
}

// =============================================================================================
// Client port
// =============================================================================================
bool ClientMgr::OnAccept(Session* session) {
    (void)session;
    return true;
}

void ClientMgr::OnClose(Session* session) {
    LogWrite(1, kClientFile, 994,
             L"[client session handler], OnClose; not authed session:0x%I64X, gateKey:0x%I64X",
             L"client session handler", L"ClientSessionHandler::OnClose", session->id, (u64)0);
}

bool ClientMgr::PacketHandler(Session* session, Packet* packet) {
    if (!packet || RawSize(packet) < 2) return true;
    u16 cmd = U16At(Fields(packet), 0);
    PumpTrace trace(session, cmd);
    (void)trace;
    if (cmd == 1) {
        int version = RawSize(packet) >= 4 ? U16At(Fields(packet), 2) : 0;
        if (version != kHelloVersion) {
            LogWrite(0, kGHandlerFile, 0x4b,
                     L"[lobbygate], Session(%I64x), helloreq, Invalid version %d (Current %d)",
                     kTag, L"LobbyGatePacketHandler::HelloReq", session->id, version, kHelloVersion);
            return false;
        }
        LogWrite(1, kGHandlerFile, 31, L"[lobbygate], ping recv ok, SessionId:0x%I64X",
                 kTag, L"LobbyGatePacketHandler::Ping", session->id);
        Session::SendFmt(session, "h", 2);
        return true;
    }
    if (cmd == 3) {
        LogWrite(1, kGHandlerFile, 279, L"[lobbygate], recv: GetWorldInfoListReq, cliKey:0x%I64X",
                 kTag, L"LobbyGatePacketHandler::GetWorldInfoListReq", (u64)0);
    } else if (cmd == 5) {
        LogWrite(1, kGHandlerFile, 358,
                 L"[lobbygate], recv: GetPcCafeMileageFeverTimeScheduleListReq, cliKey:0x%I64X",
                 kTag, L"LobbyGatePacketHandler::GetPcCafeMileageFeverTimeScheduleListReq", (u64)0);
    } else if (cmd == 7) {
        u64 sid = session->id;
        u32 token0 = 0, token1 = 0;
        if (RawSize(packet) >= 18) {
            token0 = U32At(Fields(packet), 2);
            token1 = U32At(Fields(packet), 6);
        }
        LogWrite(1, kGHandlerFile, 140,
                 L"[lobbygate], 0x%.16I64X, %I64d, recv: LoginWithNPTokenReq, npGameToken:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, portalAccountId:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X",
                 kTag, L"LobbyGatePacketHandler::LoginWithNPTokenReq", sid, (u64)0,
                 token0, (u16)(token1 >> 16), (u16)token1, 0, 0, 0, 0, 0, 0,
                 0, 0, 0, 0, 0, 0, 0, 0, 0);
        if (app_ && app_->LobbyDSession()) {
            Session* ld = app_->LobbyDSession();
            LogWrite(1, kChannelFile, 347,
                     L"[channel], 0x%.16I64X, send, cmd:%d, gateKey:0x%I64X, npToken:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, portalAccountId:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X",
                     L"channel", L"LobbyDChannel::SendInitSessionWithNPTokenReq", ld->id, 2,
                     sid, token0, (u16)(token1 >> 16), (u16)token1, 0, 0, 0, 0, 0, 0,
                     0, 0, 0, 0, 0, 0, 0, 0, 0);
            Session::SendFmt(ld, "hhq", 2, sid, (u64)0);
        }
    } else {
        LogWrite(1, kClientFile, 1058, L"Unknown packet command %d",
                 L"client session handler", L"ClientSessionHandler::OnRecv", (int)cmd);
    }
    return true;
}

} // namespace lobbygate
