#ifndef INCLUDE_MAIN_UNK_00333044_H
#define INCLUDE_MAIN_UNK_00333044_H

#include "types.h"

// Ramped values stepped once per update, and their owner (names are guesses).

struct Unk_Ramp6 {
    s16 m_0;
    s16 m_2;    // target
    s16 m_4;    // current
    void Step() {
        if (m_4 < m_2) {
            m_4++;
        }
    }
};

class Unk_RampDriver {
public:
    virtual void vf0();
    virtual void vf1();
    virtual s32 Advance(s32 arg);   // slot 2

    u8 m_4;
    u8 m_5;
    u8 m_6[0x1A];
    s32 m_20;
    u8 m_24[0x58];
    s32 m_7c;
    u8 m_80;
    u8 m_81[0xB];
    Unk_Ramp6 m_8c[5];
    u8 m_aa[0x86];
    s32 m_130;
};

#endif
