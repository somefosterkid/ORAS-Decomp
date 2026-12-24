// DllBattle 000D1870: a table of 0x38 byte entries at +0x838
#pragma once
#include "types.h"

struct Unk_DllBattle_Entry_000D1870 {
    u8 unk_0[0x16];
    u16 m_16;
    u8 unk_18[0x20];
};
struct Unk_DllBattle_Table_000D1870 {
    u8 unk_0[0x838];
    Unk_DllBattle_Entry_000D1870 m_838[1];   // count unknown
};
