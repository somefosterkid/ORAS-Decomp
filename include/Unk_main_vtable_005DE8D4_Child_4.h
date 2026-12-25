// shared layout: what a member of Unk_main_vtable_005DE8D4_Child points to / holds, fields at the offsets the code touches (g6t1154 landlint)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE8D4_CHILD_4_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE8D4_CHILD_4_H

#include "types.h"

struct Unk_main_vtable_005DE8D4_Child_4 {
    u32 m_0;  // +0x0, read by 0x004D24E0
    s8 m_4;  // +0x4, landlint_m2c owner fold
    u8 m_5;  // +0x5, read by 0x004D1CFC
    u8 m_6;  // +0x6, read by 0x004D1B00
    u8 m_7_0 : 1;  // +0x7 bit 0
    u8 m_7_1 : 3;  // +0x7 bits 1-3
    u8 m_7_4 : 4;
    u8 pad_8[0x4];
    s16 m_c;  // +0xc, landlint_m2c owner fold
    s16 m_e;  // +0xe, landlint_m2c owner fold
    s16 m_10;
    s16 m_12;  // +0x12, landlint_m2c owner fold
    s16 m_14;  // +0x14, landlint_m2c owner fold
    u8 pad_16[0x2];
    u8 m_18;  // +0x18, landlint_m2c owner fold
    s8 m_19;  // +0x19, landlint_m2c owner fold
    u8 pad_1A[0x3];
};

#endif
