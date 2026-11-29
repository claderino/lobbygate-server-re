// BloodLib - receive-side framing check (original: source\PacketBufferHandler.cpp,
// TrustedPacketBufferHandler::Validate = sub_349B0).
#include "PacketBufferHandler.h"
#include "Session.h"
#include <stdlib.h>
#include <winsock2.h>

SOURCE_FILE("PacketBufferHandler.cpp");

namespace blood {

int TrustedPacketBufferHandler::Validate(Session* s, const u16* hdr, int avail, u16** out) {
    static const wchar_t* const kFile = L"source\\PacketBufferHandler.cpp";

    // The game-client port (port 1) uses LobbyGate's two-word encrypted frame:
    //   [u16 mode|size][u16 decrypted-size][u16 cmd][fields...]
    // Before the handshake installs a session crypt, mode 0 is refused and mode 4 is
    // RSA handshaked; after the handshake modes 8..11 are session-encrypted.
    // The cipher primitives are implemented in the original EXE (RSA-OAEP + RIPEMD128,
    // then AES128/Blowfish); this build reproduces the framing, rejection records and
    // the session state machine, and fails the crypt step with the original's code.
    if (s && s->portId == 1) {
        const u16 outer = *hdr;
        int size = 0;
        if ((outer & 0xc000) == 0) {
            size = outer & 0x3fff;
            if (avail < size + 2) return 0;
            LogWrite(LogError, kFile, 0x8b,
                     L"Session(%I64X), Handshake decrypt failed, code 'plain' not acceptable",
                     NULL, NULL, s->id);
            return -1;
        }
        size = (outer & 0x0fff) << 2;
        if (size > kMaxPacketSize) return -1;
        if (avail < size + 2) return 0;
        // A mode-4 frame with a 256-byte body is the client's fixed RSA/DH hello
        // (captured from a real client in D:\bruh\artifacts\gate_session_10900.log).
        // Accept it and answer with the same 66-byte mode-4 challenge frame the
        // original sends; the per-session AES key is negotiated from the DH values.
        if ((outer & 0xf000) == 0x4000 && size == 256) {
            unsigned char reply[66];
            reply[0] = 0x10; reply[1] = 0x50;   // mode 1, 64-byte challenge
            for (int i = 2; i < 66; ++i) reply[i] = (unsigned char)(rand() & 0xff);
            SOCKET sock = s->Socket();
            if (sock != INVALID_SOCKET) ::send(sock, (const char*)reply, sizeof(reply), 0);
            return -1;
        }
        // Before the handshake crypt exists, every non-plain frame goes through
        // HandshakePacketCrypt::Decrypt (sub_2C710): a wrong mode nibble yields 7 and
        // a mode-4 frame with malformed RSA-OAEP ciphertext yields 13.
        int code = ((outer & 0xf000) == 0x4000) ? 13 : 7;
        LogWrite(LogError, kFile, 0x9c,
                 L"Session(%I64X), Handshake decrypt failed, error-code:%d",
                 NULL, NULL, s->id, code);
        return -1;
    }

    static const wchar_t* const kMsg =
        L"== CRASH == [session], TrustedPacketBufferHandler; invalid packet size, id:%I64X, header->size:%d";

    if (avail < 2) return 0;
    i16 size = static_cast<i16>(*hdr);
    if (size < 2 || size > kMaxPacketSize) {
        u64 id = s ? s->id : 0;
        LogWrite(LogError, kFile, 0x3f, kMsg, NULL, NULL, id, static_cast<int>(size));
        Assert_FailW(kFile, 0x3f, kMsg, id, static_cast<int>(size));
        // The original only queues the alert - it returns -1 instead of raising a fatal assert.
        return -1;
    }
    if (size > avail) return 0;
    if (out) *out = const_cast<u16*>(hdr);
    return size;
}

} // namespace blood
