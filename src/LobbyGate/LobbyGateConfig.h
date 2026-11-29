// LobbyGate configuration (original: LobbyGateConfig.cpp, lines 0x79-0x95 PrintAll).
#pragma once
#include <string>

namespace lobbygate {

class Config {
public:
    Config();
    bool Load(const wchar_t* pathOrDir);

    void PrintAll() const;

    const std::wstring& RootPath() const { return rootPath_; }
    const std::wstring& LogPath() const { return logPath_; }
    const std::wstring& ConfigPath() const { return configPath_; }
    const std::wstring& Cert() const { return cert_; }
    int WorkerThread() const { return workerThread_; }
    int MaxClient() const { return maxClient_; }
    int DumpType() const { return dumpType_; }
    int TimerInterval() const { return timerInterval_; }
    int TimerMaxTime() const { return timerMaxTime_; }
    int InitClientSessionCount() const { return initClientSessionCount_; }
    int ClientSessionHashCount() const { return clientSessionHashCount_; }
    int PredefinedWorldId() const { return predefinedWorldId_; }
    int ClientCloseTimeout() const { return clientCloseTimeout_; }
    int InternalPort() const { return internalPort_; }
    int ClientPort() const { return clientPort_; }
    const std::wstring& LobbyDaemonAddr() const { return lobbyDaemonAddr_; }
    int LobbyDaemonPort() const { return lobbyDaemonPort_; }
    bool MaxIdleTimeEnable() const { return maxIdleTimeEnable_; }
    bool DisconnectAfterIdleTime() const { return disconnectAfterIdleTime_; }
    int MaxIdleTime() const { return maxIdleTime_; }
    const std::wstring& AlertSendAddress() const { return alertSendAddress_; }
    int CooldownCompleteDelay() const { return cooldownCompleteDelay_; }

private:
    std::wstring rootPath_, logPath_, configPath_, cert_;
    int workerThread_, maxClient_, dumpType_, timerInterval_, timerMaxTime_;
    int initClientSessionCount_, clientSessionHashCount_, predefinedWorldId_, clientCloseTimeout_;
    int internalPort_, clientPort_, lobbyDaemonPort_;
    std::wstring lobbyDaemonAddr_;
    bool maxIdleTimeEnable_, disconnectAfterIdleTime_;
    int maxIdleTime_, cooldownCompleteDelay_;
    std::wstring alertSendAddress_;
};

} // namespace lobbygate
