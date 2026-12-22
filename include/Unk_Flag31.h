#ifndef UNK_FLAG31_H
#define UNK_FLAG31_H

#include "types.h"

// A word whose top bit is a separate flag (sub_main_00121248 copies the value and clears the flag).
struct Unk_Flag31 {
    u32 m_value : 31;
    u32 m_flag : 1;
    void Set(u32 value) {
        m_value = value;
        m_flag = 0;
    }
};

// One 0x1C-byte record of the two 30-entry tables; only the first word is used here.
struct Unk_Entry121248 {
    u32 m_0;
    u8 m_4[0x18];
};

// The object sub_main_00121248 initialises.
struct Unk_Obj121248 {
    u8 m_0[8];
    u8 m_8[0x5C];
    u8 m_64;
    u8 m_65[0x6F];
    Unk_Flag31 m_D4[29];
    Unk_Flag31 m_148;
    Unk_Flag31 m_14C[29];
    Unk_Flag31 m_1C0;
};

#endif
