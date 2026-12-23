// shared layout: what member +0x0 of Unk_DllBattle_struct_0008A65C_A1_418 points to: every function that reaches it through that member (g6t1250 sharedobj)
#ifndef INCLUDE_UNK_DLLBATTLE_STRUCT_0008A65C_A1_418_0_H
#define INCLUDE_UNK_DLLBATTLE_STRUCT_0008A65C_A1_418_0_H

#include "types.h"
struct Unk_DllBattle_struct_0008A65C_A1_418_0_190;

struct Unk_DllBattle_struct_0008A65C_A1_418_0 {
    u8 pad_0[0x4];
    u8 pad_4[0xc];
    void (*m_10)(void *, void *, void *);  // +0x10, sharedobj
    u8 pad_14[0x6c];
    u32 m_80;  // +0x80, sharedobj
    u8 pad_84[0x10c];
    Unk_DllBattle_struct_0008A65C_A1_418_0_190 *m_190;  // +0x190, sharedobj
};

#endif
