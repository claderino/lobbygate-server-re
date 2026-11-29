// BloodLib - receive-side framing check (original: source\PacketBufferHandler.cpp,
// TrustedPacketBufferHandler::Validate = sub_349B0).
#include "PacketBufferHandler.h"
#include "Session.h"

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
