// layoutunify (g6t833): one object, seen by 16 game functions (parameter cluster of sub_main_0048F158); 32-bit layout: at least 0x138 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_0048E0EC_H
#define INCLUDE_UNK_MAIN_STRUCT_0048E0EC_H

#include "types.h"

class Unk_main_vtable_005DE120;
class Unk_main_vtable_005DDCC8;
class Unk_main_vtable_005DD5D4;

// the model at +0xe0: only slot 21 is called
struct Unk_main_struct_0048E0EC_Model {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21(s32 a1, s32 a2, f32 *a3);
};

struct Unk_main_struct_0048E0EC {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15(f32 f0, f32 f1);  // slot 15
    u8 unk_4[0x18];
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    void *m_28;  // +0x28, classgrow: game access sites
    f32 m_2c;  // +0x2c, classgrow: game access sites
    u32 m_30;  // +0x30, classgrow: game access sites
    u8 unk_34[0x8];
    u32 m_3c;  // +0x3c, classgrow: game access sites
    u8 unk_40[0x8];
    u32 m_48;  // +0x48, classgrow: game access sites
    f32 m_4c;  // +0x4c, classgrow: game access sites
    u8 unk_50[0x4];
    void *m_54[4];  // +0x54
    u32 m_64;  // +0x64, classgrow: game access sites
    u32 m_68;  // +0x68, classgrow: game access sites
    u8 unk_6C[0x8];
    u32 m_74;  // +0x74, classgrow: game access sites
    void *m_78;  // +0x78, classgrow: game access sites
    void *m_7c;  // +0x7c, classgrow: game access sites
    u32 m_80;  // +0x80, classgrow: game access sites
    u32 m_84;  // +0x84, classgrow: game access sites
    Unk_main_vtable_005DE120 *m_88;  // +0x88, classgrow: game access sites
    u8 unk_8C[0x4];
    u32 m_90;  // +0x90, classgrow: game access sites
    u32 m_94;  // +0x94, classgrow: game access sites
    u8 unk_98[0x1];
    u8 m_99;  // +0x99, classgrow: game access sites
    u8 unk_9A[0x6];
    u8 m_a0;  // +0xa0, classgrow: game access sites
    u8 unk_A1[0x3];
    void *m_a4;  // +0xa4, classgrow: game access sites
    void *m_a8;  // +0xa8, classgrow: game access sites
    u8 unk_AC[0x24];
    f32 m_d0;  // +0xd0, classgrow: game access sites
    f32 m_d4;  // +0xd4, classgrow: game access sites
    void *m_d8;  // +0xd8, classgrow: game access sites
    void *m_dc;  // +0xdc, classgrow: game access sites
    Unk_main_struct_0048E0EC_Model *m_e0;  // +0xe0
    u8 m_e4;  // +0xe4, classgrow: game access sites
    u8 unk_E5[0x3];
    f32 m_e8;  // +0xe8
    f32 m_ec;  // +0xec
    f32 m_f0;  // +0xf0
    f32 m_f4;  // +0xf4, classgrow: game access sites
    u8 m_f8;  // +0xf8, classgrow: game access sites
    u8 m_f9;  // +0xf9, classgrow: game access sites
    u8 m_fa;  // +0xfa, classgrow: game access sites
    u8 unk_FB[0x1];
    Unk_main_vtable_005DDCC8 *m_fc;  // +0xfc
    u8 unk_100[0xc];
    f32 *m_10c;  // +0x10c
    u8 unk_110[0x4];
    Unk_main_vtable_005DD5D4 *m_114;  // +0x114, classgrow: game access sites
    u32 m_118;  // +0x118, classgrow: game access sites
    u8 unk_11C[0x4];
    u16 m_120;  // +0x120, classgrow: game access sites
    u16 m_122;  // +0x122, classgrow: game access sites
    u16 m_124;  // +0x124, classgrow: game access sites
    u16 m_126;  // +0x126, classgrow: game access sites
    u16 m_128;  // +0x128, classgrow: game access sites
    u16 m_12a;  // +0x12a, classgrow: game access sites
    f32 m_12c;  // +0x12c, classgrow: game access sites
    u32 m_130;  // +0x130, classgrow: game access sites
    u32 m_134;  // +0x134, classgrow: game access sites
};

#endif
