// The battle's step that runs the move-forgetting screen (DllBattle 000AC1BC). Only what is used is known.
#ifndef INCLUDE_UNK_DLLBATTLE_000AC1BC_H
#define INCLUDE_UNK_DLLBATTLE_000AC1BC_H

#include "types.h"
#include "DllBattle/WazaWasureScreen.h"

// the request the screen is opened from
struct Unk_DllBattle_000AC1BC_Request {
    u8 unk_0[0x1c];
    s32 m_1c;
    u8 unk_20[0xc];
    s32 m_2c;
    u8 unk_30[0x50];
    s32 m_80;
};

struct Unk_DllBattle_000AC1BC {
    Unk_DllBattle_000AC1BC_Request *m_0;
    u8 unk_4[4];
    bool m_8;
    u8 unk_9[0x33];
    u32 m_3c;  // step
    u8 unk_40;
    u8 m_41;   // result
    u8 unk_42[0x20e];
    Unk_DllBattle_WazaWasureScreen m_250;
    u8 m_280[0x660];
    s32 m_8e0;
};

#endif
