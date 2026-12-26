#ifndef DLLSTRINPUT_STRINPUTSTATE_H
#define DLLSTRINPUT_STRINPUTSTATE_H

#include "types.h"

// Input-state record of the string-input screen. StrInputTail is the part from +0x4 on; its m_00 is the input-mode record.
struct StrInputKind {
    u8 m_00[4];
    s32 m_04;
};

struct StrInputTail {
    StrInputKind *m_00;
    u8 m_04[0x42];
    s16 m_46;
    s32 m_48;
    s32 m_4C;
    u8 m_50[8];
    u32 m_58;
    s32 m_5C;
};

struct StrInputState {
    u8 m_00[4];
    StrInputTail m_04;
};

#endif
