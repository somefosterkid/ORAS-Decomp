#ifndef DLLBOX_BOXTASK_H
#define DLLBOX_BOXTASK_H

#include "types.h"
#include "main/Unk_003B62C8.h"

// The box task of DllBox (no RTTI or vtable seed: names are ours). DllBox:0x000044B8, 0x00004510 and 0x000129A0
// share it; the block at +4 is what the request handlers work on.

struct BoxModeHolder {
    u8 unk_00[0x24];
    s32 m_mode;    // +0x24 (4 and 5: the request owns a buffer)
};

struct BoxRequest {
    u8 unk_00[0x4];
    s32 m_4;     // +0x04
    u16 m_08;    // +0x08
    u16 m_0A;    // +0x0A
    u8 unk_0C[0x4];
    Unk_003B62C8 *m_buffer;  // +0x10
    u8 unk_14[0x14];
    s32 m_box;       // +0x28
};

struct BoxMainWork {
    u8 unk_000[0x564];
    s32 m_seq;       // +0x564
};

struct BoxState {
    BoxModeHolder *m_holder;  // +0x00
    u8 unk_04[0x1A];
    u8 m_box;                 // +0x1E
    u8 unk_1F[0x15];
    s32 m_34;                 // +0x34
    u8 unk_38[0x10];
    BoxRequest *m_request;    // +0x48
};

struct BoxTask {
    u8 unk_00[4];
    BoxState m_state;         // +0x04
    BoxMainWork *m_work;      // +0x50
};

#endif
