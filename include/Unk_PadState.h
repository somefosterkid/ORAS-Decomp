#ifndef UNK_PADSTATE_H
#define UNK_PADSTATE_H

#include "types.h"

class Unk_PadDevice;

// A polled input state: members at their offsets, names guessed.
class Unk_PadState {
public:
    s32 Poll();  // code.bin:0x0034CC1C

    u32 m_0;
    u32 m_4;
    s32 m_8;
    s32 m_c;
    u8 unk_10[0x14];
    u8 m_24;
    s8 m_25;
    u8 unk_26[2];
    Unk_PadDevice* m_28;
    u8 m_2c;
};

#endif
