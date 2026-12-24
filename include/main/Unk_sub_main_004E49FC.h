#ifndef INCLUDE_UNK_SUB_MAIN_004E49FC_H
#define INCLUDE_UNK_SUB_MAIN_004E49FC_H
#include "types.h"

// the key the caller passes by value on the stack (entry sp+0x48, +0x4C): arg4 and arg5
struct Unk_sub_main_004E49FC_Key {
    s32 m_0;
    s32 m_4;
};

// the 14-byte records at arg0 +0x8 (count at +0x0)
struct Unk_sub_main_004E49FC_Ent14 {
    u16 m_0;  // +0x0: result for *arg7
    u16 m_2;  // +0x2: result for *arg8, and the id passed to sub_main_0012FE90 (+0x400 +0x4C)
    u16 m_4;  // +0x4: compared with key.m_4
    u16 m_6;
    u16 m_8;  // +0x8: compared with arg6
    u16 m_a;  // +0xA: compared with key.m_0
    u16 m_c;
};

// arg0: the two counts and the 14-byte table
struct Unk_sub_main_004E49FC_Arg0 {
    u32 m_0;                           // +0x0: count of the 14-byte records
    u32 m_4;                           // +0x4: count of the 22-byte records (global table)
    Unk_sub_main_004E49FC_Ent14 *m_8;  // +0x8
};

// the 22-byte records of data_00585D18
struct Unk_sub_main_004E49FC_Rec22 {
    u16 m_0;     // +0x0: compared with key.m_0
    u16 m_2;     // +0x2: bit 15 = flag (calls sub_main_004EA230); low bits feed sub_main_0012FE90
    u16 m_4;     // +0x4: compared with key.m_4
    u16 m_6;
    u16 m_8;     // +0x8: compared with arg6
    u16 m_a[6];  // +0xA: six values, picked by rand % 6
};

#endif
