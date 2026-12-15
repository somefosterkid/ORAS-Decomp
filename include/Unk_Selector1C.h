#ifndef UNK_SELECTOR1C_H
#define UNK_SELECTOR1C_H

#include "types.h"

// The classes and their fields are guesses.
struct Unk_Slot16 {
    u32 m_00;
    u32 unk_04[3];
};

struct Unk_Selector1C {
    u8 unk_00[0x1c];
    u8 m_1c;
    u8 m_1d;
    u8 unk_1e[0x12];
    Unk_Slot16* m_30;
    Unk_Slot16* m_34;
    u8 unk_38[0xc];
    Unk_Slot16* m_44;

    u32 GetSlot(u32 i);
};

struct Unk_Flags00 {
    u32 m_00;
    u8 m_04;
    u8 m_05_lo : 2;
    u8 m_05_hi : 6;
    u16 m_06;
    s32 m_08;
    u16 m_0c;

    void Init();
};

#endif
