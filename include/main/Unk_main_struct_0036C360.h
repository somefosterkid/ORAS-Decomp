// layoutunify (g6t833): one object, seen by 5 game functions (parameter cluster of sub_main_0036C630); 32-bit layout: at least 0x10A48 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_0036C360_H
#define INCLUDE_UNK_MAIN_STRUCT_0036C360_H

#include "types.h"
#include "Unk_Result.h"

// the state block at the end of the object: the last result and a flag
struct Unk_main_struct_0036C360_State {
    u8 unk_0[0x40];
    Unk_Result m_result40;   // +0x10A40, result of sub_main_001F429C (0x0036C360)
    u8 m_44;
    u8 unk_45[0x3];
    Unk_Result GetResult() const { return m_result40; }
};

struct Unk_main_struct_0036C360 {
    u8 unk_0[0x10A00];
    Unk_main_struct_0036C360_State m_state10a00;
};

#endif
