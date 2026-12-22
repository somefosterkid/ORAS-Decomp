#pragma once
#include "types.h"

// DllField 0x0002FD14: a small load / run / release state machine. Names are guesses.
struct Unk_DllField_Item2FD14 {
    virtual ~Unk_DllField_Item2FD14();
};

struct Unk_DllField_Request {
    u8 pad_00[4];
};

struct Unk_DllField_Loader2FD14 {
    u8 pad_00[0x18];
    s32 m_state;                    // 0x18
    s32 m_1c;
    Unk_DllField_Request m_request; // 0x20
    u8 pad_24[0x91 - 0x24];
    u8 m_91;
    u8 pad_92[2];
    u32 m_count;                    // 0x94
    Unk_DllField_Item2FD14 **m_items;   // 0x98
};
