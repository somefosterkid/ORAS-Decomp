// layoutunify (g6t833): one object, seen by 13 game functions (parameter cluster of sub_main_0035873C); 32-bit layout: at least 0x94 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_003579B0_H
#define INCLUDE_UNK_MAIN_STRUCT_003579B0_H

#include "types.h"
struct Unk_main_struct_003579B0_7C {
    u32 m_0;  // +0x0
    u32 m_4;  // +0x4, handed to sub_main_00419620
};
struct Unk_0014D580;
struct Unk_main_vtable_005DE60C;
class Unk_DllField_vtable_00107604;

struct Unk_main_struct_003579B0 {
    void *m_0;  // +0x0, classgrow: game access sites
    u32 m_4;  // +0x4, classgrow: game access sites
    Unk_main_vtable_005DE60C *m_8;  // +0x8, classgrow: game access sites
    u32 m_c;  // +0xc, classgrow: game access sites
    u8 unk_10[0x4];
    Unk_DllField_vtable_00107604 *m_14;  // +0x14, classgrow: game access sites
    u32 m_18;  // +0x18, classgrow: game access sites
    u8 unk_1C[0x24];
    u8 m_40;
    u8 unk_41[0x3];
    u32 m_44;  // +0x44, classgrow: game access sites
    u8 m_48;  // +0x48, classgrow: game access sites
    u8 m_49;  // +0x49, classgrow: game access sites
    u8 m_4a;  // +0x4a, classgrow: game access sites
    u8 m_4b;  // +0x4b, classgrow: game access sites
    u8 unk_4C[0x8];
    u8 m_54;  // +0x54, classgrow: game access sites
    u8 unk_55[0x7];
    u32 m_5c;  // +0x5c, classgrow: game access sites
    u8 m_60;  // +0x60, classgrow: game access sites
    u8 m_61;  // +0x61, classgrow: game access sites
    u8 unk_62[0x2];
    u32 m_64;  // +0x64, classgrow: game access sites
    void *m_68;  // +0x68, classgrow: game access sites
    void *m_6c;  // +0x6c, classgrow: game access sites
    u8 m_70;  // +0x70, classgrow: game access sites
    u8 unk_71[0x3];
    Unk_0014D580 *m_74;
    void *m_78;  // +0x78, classgrow: game access sites
    Unk_main_struct_003579B0_7C *m_7c;  // +0x7c, classgrow: game access sites
    u32 m_80;  // +0x80, classgrow: game access sites
    u32 m_84;  // +0x84, classgrow: game access sites
    u32 m_88;  // +0x88, classgrow: game access sites
    u32 m_8c;  // +0x8c, classgrow: game access sites
    u16 m_90;  // +0x90, classgrow: game access sites
    u8 unk_92[0x2];
};

#endif
