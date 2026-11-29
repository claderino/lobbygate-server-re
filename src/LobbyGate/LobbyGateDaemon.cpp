// LobbyGate process entry and daemon life cycle.
#include "../BloodLib/Daemon.h"
#include "../BloodLib/Log.h"
#include "../BloodLib/Network.h"
#include "LobbyGateConfig.h"
#include "LobbyGateApp.h"

#include <stdio.h>
#include <wchar.h>

namespace lobbygate {

class LobbyGateDaemon : public blood::Daemon {
public:
    LobbyGateDaemon() : logFile_(NULL), app_(NULL) {}
    ~LobbyGateDaemon() override { shutdown(); }

    const wchar_t* GetServiceName() override { return L"BnS LobbyGate"; }
    const wchar_t* GetLogTag() override { return L"lobbygate"; }
    const wchar_t* GetName() override { return L"Blade&Soul Lobby Gate"; }
    const wchar_t* GetDescription() override { return L"Blade&Soul Lobby Gate"; }
    int GetWorkerThreadCount() override { return config_.WorkerThread(); }
    int GetTimerInterval() override { return config_.TimerInterval() > 0 ? config_.TimerInterval() : 1000; }
    int GetTimerMaxTime() override { return config_.TimerMaxTime() > 0 ? config_.TimerMaxTime() : 20; }

    bool initLog() override;
    bool initialize() override;
    bool initNetwork() override;
    bool onStart() override;
    void shutdown() override;
    bool reload(const wchar_t* what, int kind) override;
    bool cooldown() override;

private:
    Config config_;
    blood::LogFile* logFile_;
    App* app_;
};

bool LobbyGateDaemon::initLog() {
    if (!config_.Load(ConfigPath())) return false;
    if (!config_.RootPath().empty() && config_.RootPath() != L"0")
        SetCurrentDirectoryW(config_.RootPath().c_str());
    logFile_ = new blood::LogFile(GetLogTag(), config_.LogPath().c_str(),
                                  StartTime(), GetCurrentProcessId());
    blood::Log* log = GetLog();
    if (log && !log->AddMedia(logFile_)) return false;
    blood::LogMedia* consoleMedia = dynamic_cast<blood::LogMedia*>(GetConsole());
    if (log && consoleMedia && !log->AddMedia(consoleMedia)) return false;
    blood::CrashHandler_Init(config_.LogPath().c_str(), config_.DumpType());
    return true;
}

namespace {
bool FailedEventHandler(blood::EventObject* obj, OVERLAPPED* ov) {
    blood::Session* session = dynamic_cast<blood::Session*>(obj);
    if (session) session->OnFailedEvent(ov);
    return true;
}
} // anonymous namespace

bool LobbyGateDaemon::initialize() {
    config_.PrintAll();
    blood::Network* net = blood::Network::Instance();
    if (!net) net = blood::Network::Create();
    if (net) net->SetFailedEventHandler(&FailedEventHandler);
    app_ = new App(&config_);
    return app_->Initialize();
}

bool LobbyGateDaemon::initNetwork() { return app_ && app_->InitNetwork(); }
bool LobbyGateDaemon::onStart() {
    if (GetConsole()) GetConsole()->SetTitle(L"BnS Console");
    return app_ && app_->OnStart();
}

bool LobbyGateDaemon::reload(const wchar_t*, int) { return true; }
bool LobbyGateDaemon::cooldown() { return true; }

void LobbyGateDaemon::shutdown() {
    if (app_) {
        app_->Shutdown();
        delete app_;
        app_ = NULL;
    }
    blood::Network* network = blood::Network::Instance();
    if (network) network->Finalize();
    delete logFile_;
    logFile_ = NULL;
}

} // namespace lobbygate

int wmain(int argc, wchar_t** argv) {
    lobbygate::LobbyGateDaemon daemon;
    for (int i = 1; i < argc; ++i) {
        if (_wcsicmp(argv[i], L"--version") == 0) {
            wprintf(L"%s\n", L"Blade&Soul Lobby Gate");
            wprintf(L"%s %s %s / PlatformBinary server %s\n",
                    L"LobbyGate", L"service", daemon.Version(), L"0.0.210.359");
            wprintf(L"packet lobbygate %d.0\n", 50);
            wprintf(L"packet lobby-lobbygate %d.0\n", 50);
            wprintf(L"lib xmlreader %s.0\n", L"13");
            wprintf(L"security cert %s.0\n", L"6");
            wprintf(L"config contents-rule-client %s.0\n", L"20");
            wprintf(L"config contents-rule-server %s\n", L"24.1");
            return 0;
        }
    }
    return blood::DaemonMain(&daemon, argc, argv);
}
