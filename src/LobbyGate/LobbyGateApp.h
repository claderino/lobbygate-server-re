// LobbyGate application: outgoing LobbyDaemon channel + client listener.
#pragma once
#include "../BloodLib/BloodLib.h"
#include "../BloodLib/Channel.h"
#include "../BloodLib/Network.h"
#include "LobbyGateConfig.h"

#include <string>

namespace lobbygate {

class App;

class LobbyDChannel : public blood::Channel {
public:
    blood::u64 GetChannelValue() override { return 0; }
};

// Outgoing port 2 - the LobbyDaemon peer.
class LobbyDMgr : public blood::ChannelManager {
public:
    explicit LobbyDMgr(App* app) : app_(app) {}
    bool OnConnect(blood::Session* session) override;
    void OnClose(blood::Session* session) override;
    bool PacketHandler(blood::Session* session, blood::Packet* packet) override;
private:
    App* app_;
};

// Port 1 - game clients.
class ClientMgr : public blood::ChannelManager {
public:
    explicit ClientMgr(App* app) : app_(app) {}
    bool OnAccept(blood::Session* session) override;
    void OnClose(blood::Session* session) override;
    bool PacketHandler(blood::Session* session, blood::Packet* packet) override;
private:
    App* app_;
};

class App {
public:
    explicit App(Config* config);
    ~App();

    bool Initialize();
    bool InitNetwork();
    bool OnStart();
    void Shutdown();

    Config* config() const { return config_; }
    blood::Session* LobbyDSession() const { return lobbyDSession_; }
    bool HelloOk() const { return helloOk_; }
    void SetHelloOk(bool v) { helloOk_ = v; }
    bool HelloFailed() const { return helloFailed_; }
    void SetHelloFailed(bool v) { helloFailed_ = v; }
    void SetClientGateKey(blood::u64 key) { clientGateKey_ = key; }

private:
    bool LoadContentsRule();
    bool OpenLobbyDChannel();
    bool OpenClientPort();

    Config* config_;
    ClientMgr* clientMgr_;
    LobbyDMgr* lobbyDMgr_;
    LobbyDChannel* lobbyDChannel_;
    blood::Session* lobbyDSession_;
    bool helloOk_, helloFailed_;
    blood::u64 clientGateKey_;
    int contentsRuleDummy_;
};

} // namespace lobbygate
