#ifndef DLLBATTLE_UNK_SUB_DLLBATTLE_0008FA84_H
#define DLLBATTLE_UNK_SUB_DLLBATTLE_0008FA84_H
#include "types.h"
struct Unk_DllBattle_Table;
struct Unk_DllBattle_PokeParam;
struct Unk_DllBattle_0008FA84_Calc;
// object holding the two acting pokemon; only the members read by 0x0008FA84
struct Unk_sub_DllBattle_0008FA84_Arg0 {
    u32 m_0;
    Unk_DllBattle_0008FA84_Calc *m_4;
    Unk_DllBattle_Table *m_8;
    u8 unk_c[0x1C - 0xC];
    Unk_DllBattle_PokeParam *m_1c;
    Unk_DllBattle_PokeParam *m_20;
};
struct Unk_sub_DllBattle_0008FA84_Arg1 {
    u32 m_0;
    s32 m_4;
};
// the two pokemon ids, passed by value in two registers
struct Unk_DllBattle_0008FA84_Ids {
    u32 m_a;
    u32 m_b;
};
#endif
