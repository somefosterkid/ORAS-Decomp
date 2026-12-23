#ifndef INCLUDE_DLLTITLE_UNK_DLLTITLE_STREAMPLAYER13B7C_H
#define INCLUDE_DLLTITLE_UNK_DLLTITLE_STREAMPLAYER13B7C_H
#include "types.h"
#include "nn/nex/RecursiveMutex.h"
// Format record of the stream; names are guesses, offsets are the game's.
struct Unk_DllTitle_StreamFormat13B7C {
    u8 unk_00[0xC];
    u32 m_c;            // +0xc: channel count
};
// Queued audio stream fed by the thread at DllTitle:0x00013B7C.
struct Unk_DllTitle_StreamPlayer13B7C {
    u8 unk_00[8];
    Unk_DllTitle_StreamFormat13B7C *m_8;  // +0x08
    s32 m_c;            // +0x0c: voice
    u8 *m_10;           // +0x10: ring buffer
    u32 m_14;           // +0x14: ring buffer size
    u64 m_18;           // +0x18: bytes written
    u32 m_20;           // +0x20: write offset
    u8 unk_24[4];
    void *m_28[16];     // +0x28: queued blocks
    u8 unk_68[4];
    s32 m_6C;           // +0x6c: read index
    s32 m_70;           // +0x70: queued count
    s16 *m_74;          // +0x74: left samples
    s16 *m_78;          // +0x78: right samples
    u8 m_7C;            // +0x7c: stop request
    u8 unk_7D[3];
    nn::nex::RecursiveMutex m_80;  // +0x80
};
#endif
