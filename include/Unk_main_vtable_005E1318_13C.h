// shared layout: what member +0x13c of Unk_main_vtable_005E1318 points to: every function that reaches it through that member (g6t1250 sharedobj)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E1318_13C_H
#define INCLUDE_UNK_MAIN_VTABLE_005E1318_13C_H

#include "types.h"
struct Unk_main_vtable_005E1318_13C_8;

struct Unk_main_vtable_005E1318_13C {
    u8 pad_0[0x4];
    s32 m_4;    // +0x4, number of entries at m_8
    Unk_main_vtable_005E1318_13C_8 *m_8;  // +0x8, sharedobj
};

#endif
