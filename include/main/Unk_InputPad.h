#ifndef INCLUDE_MAIN_UNK_INPUTPAD_H
#define INCLUDE_MAIN_UNK_INPUTPAD_H
#include "types.h"

// one set of button words of a pad (names are ours)
struct Unk_InputPadState {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_C;
};

// the pad sub_main_004C86EC and sub_main_004C863C test: m_34 is used while m_1c is 0, else m_44 or m_30 by m_1d
struct Unk_InputPad {
    u8 pad_0[0x1c];
    u8 m_1c;
    u8 m_1d;
    u8 pad_1e[0x12];
    Unk_InputPadState *m_30;
    Unk_InputPadState *m_34;
    u8 pad_38[0xc];
    Unk_InputPadState *m_44;
};

#endif
