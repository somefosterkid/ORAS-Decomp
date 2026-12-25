#ifndef INCLUDE_DLLPUZZLE_UNK_DLLPUZZLE_00007434_H
#define INCLUDE_DLLPUZZLE_UNK_DLLPUZZLE_00007434_H
#include "types.h"

struct Unk_DllPuzzle_00007434_View;

struct Unk_DllPuzzle_00007434_Slots {
    u8 unk_0[8];
};

struct Unk_DllPuzzle_00007434_Info {
    u8 m_0;
    u8 m_1;
    u8 unk_2[2];
    s32 m_4;
    u8 unk_8[0x5f];
    u8 m_67;
    u8 m_68;
};

struct Unk_DllPuzzle_00007434_Owner {
    u8 unk_0[0x20];
    s32 m_20;
    u8 unk_24[8];
    Unk_DllPuzzle_00007434_Info *m_2c;
};

struct Unk_DllPuzzle_00007434_Record {
    u8 unk_0[0x38];
    s32 m_38[7][26];
};

struct Unk_DllPuzzle_00007434 {
    u32 unk_0;
    Unk_DllPuzzle_00007434_Slots m_4;
    Unk_DllPuzzle_00007434_Owner *m_c;
    u32 unk_10;
    Unk_DllPuzzle_00007434_View *m_14;
    u8 m_18;
    u8 unk_19[7];
    s32 m_20;
    u8 unk_24;
    s8 m_25;
    u8 m_26;
};

#endif
