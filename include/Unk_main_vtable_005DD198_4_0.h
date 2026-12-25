// shared layout: what a member of Unk_main_vtable_005DD198 points to / holds, fields at the offsets the code touches (g6t1154 landlint)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD198_4_0_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD198_4_0_H

#include "types.h"

struct Unk_main_vtable_005DD198_4_0 {
    u8 pad_0[4];
    s32 m_4;
    void *m_8;     // +0x8, the view object
    u8 pad_C[8];
    s32 m_14;
    s32 m_18;
    s32 m_1C;
    u8 pad_20[0x14];
    u8 m_34;
    s8 m_35;  // +0x35, landlint_m2c owner fold
    u8 pad_36[0x11];
    u8 m_47;
    u8 pad_48[0x1];
    u8 m_49;  // +0x49, landlint_m2c owner fold
    u8 pad_4A[0x1];
    char m_4b;  // +0x4b, landlint_m2c owner fold
    u8 pad_4C[0x3];
};

#endif
