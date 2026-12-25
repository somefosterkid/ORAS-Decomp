// layoutunify (g6t833): one object, seen by 52 game functions (parameter cluster of sub_DllBox_0000E0C4); 32-bit layout: at least 0xE44 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLBOX_STRUCT_0000CE78_H
#define INCLUDE_UNK_DLLBOX_STRUCT_0000CE78_H

#include "types.h"
#include "MathTypes.h"
struct Unk_DllBox_struct_0000CE78_14;
struct Unk_DllBox_1BBAC_Obj;

struct Unk_DllBox_Slot14 {
    u8 unk_0[0x10];
    s8 m_10;
    s8 m_11;
    u8 unk_12[0x2];
};

struct Unk_DllBox_struct_0000CE78 {
    u32 m_0;  // +0x0, classgrow: game access sites
    Unk_DllBox_1BBAC_Obj *m_4;
    void *m_8;  // +0x8, classgrow: game access sites
    u8 m_c;  // +0xc, classgrow: game access sites
    u8 unk_D[0x3];
    u32 m_10;  // +0x10, classgrow: game access sites
    Unk_DllBox_struct_0000CE78_14 *m_14;  // +0x14, landlint_m2c owner fold
    void *m_18;  // +0x18, classgrow: game access sites
    void *m_1c;  // +0x1c, classgrow: game access sites
    u16 m_20;  // +0x20, classgrow: game access sites
    u8 m_22;  // +0x22, classgrow: game access sites
    u8 m_23;  // +0x23, classgrow: game access sites
    u8 m_24;  // +0x24, classgrow: game access sites
    u8 m_25;  // +0x25, classgrow: game access sites
    u8 unk_26[0x2];
    u32 m_28;  // +0x28, classgrow: game access sites
    u32 m_2c;  // +0x2c, classgrow: game access sites
    u8 m_30;  // +0x30, classgrow: game access sites
    u8 m_31;  // +0x31, classgrow: game access sites
    u8 unk_32[0x2];
    void *m_34;  // +0x34, classgrow: game access sites
    u32 m_38;  // +0x38, classgrow: game access sites
    u16 m_3c;  // +0x3c, classgrow: game access sites
    u16 m_3e;  // +0x3e, classgrow: game access sites
    f32 m_40;  // +0x40, classgrow: game access sites
    f32 m_44;  // +0x44, classgrow: game access sites
    f32 m_48;  // +0x48, classgrow: game access sites
    f32 m_4c;  // +0x4c, classgrow: game access sites
    f32 m_50;  // +0x50, classgrow: game access sites
    f32 m_54;  // +0x54, classgrow: game access sites
    u8 unk_58[0x3a0];
    u32 m_3f8;  // +0x3f8, classgrow: game access sites
    u32 m_3fc;  // +0x3fc, classgrow: game access sites
    Vec3 m_400;  // +0x400, position offset added each frame (sub_DllBox_000045A0)
    Vec3 m_40c;  // +0x40c
    u8 unk_418[0x2];
    u16 m_41a;  // +0x41a, classgrow: game access sites
    u32 m_41c;  // +0x41c, classgrow: game access sites
    f32 m_420;  // +0x420, classgrow: game access sites
    f32 m_424;  // +0x424, classgrow: game access sites
    f32 m_428;  // +0x428, classgrow: game access sites
    u8 unk_42C[0xc];
    u32 m_438;  // +0x438, classgrow: game access sites
    f32 m_43c;  // +0x43c, classgrow: game access sites
    f32 m_440;  // +0x440, classgrow: game access sites
    f32 m_444;  // +0x444, classgrow: game access sites
    u8 unk_448[0xc];
    u16 m_454;  // +0x454, classgrow: game access sites
    u16 m_456;  // +0x456, classgrow: game access sites
    Unk_DllBox_Slot14 m_458[0x7e];  // the 0x14-byte entries of the table at +0x458 (sub_DllBox_00019EC4 indexes it by pane entry)
    u32 m_e30;  // +0xe30, classgrow: game access sites
    u8 m_e34;  // +0xe34, classgrow: game access sites
    u8 unk_E35[0x1];
    u16 m_e36;  // +0xe36, classgrow: game access sites
    u16 m_e38;  // +0xe38, classgrow: game access sites
    u16 m_e3a;  // +0xe3a, classgrow: game access sites
    s16 m_e3c;  // +0xe3c, classgrow: game access sites
    u8 unk_E3E[0x2];
    void *m_e40;  // +0xe40, classgrow: game access sites
};

#endif
