#ifndef INCLUDE_UNK_SUB_00347E60_H
#define INCLUDE_UNK_SUB_00347E60_H
#include "types.h"
#include "Vec3.h"
// Layouts are partial: only the fields this code touches are named.
struct Unk_sub_00347E60_Pane {
    u8 unk_0[0x34];
    Vec3 m_34;
    u8 unk_40[0xb7 - 0x40];
    u8 m_b7;
};
struct Unk_sub_00347E60_Self {
    u8 unk_0[0x28];
    void *m_28;
    u8 unk_2c[0x3c - 0x2c];
    u16 m_3c;
};
#endif
