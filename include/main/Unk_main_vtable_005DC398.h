#ifndef UNK_MAIN_VTABLE_005DC398_H
#define UNK_MAIN_VTABLE_005DC398_H
#include "types.h"

// Guessed layout: only the offsets are the game's.
struct Unk_main_vtable_005DC398 {
    virtual ~Unk_main_vtable_005DC398();
    u32 m_4;  // fieldinfer: +0x4, 1 fn (asm)
    u32 m_8;  // fieldinfer: +0x8, 3 fn (asm)
    int m_c;  // +0xc, landlint_m2c owner fold
    Unk_main_vtable_005DC398 *m_10;  // fieldinfer: +0x10, 4 fn (asm)
    u32 m_14;  // +0x14, classgrow: game access sites
    Unk_main_vtable_005DC398 *m_18;  // +0x18, classgrow: game access sites  // fieldinfer: was u32, 3 fn (asm)
    u32 m_1c;  // +0x1c, landlint_m2c owner fold
    u32 m_20;  // +0x20, landlint_m2c owner fold
    void *m_24;  // +0x24, landlint_m2c owner fold  // fieldinfer: was u32, 2 fn (asm)
    int m_28;  // +0x28, landlint_m2c owner fold
    u32 m_2c;  // +0x2c, classgrow: game access sites
    f32 m_30;  // fieldinfer: +0x30, 1 fn (asm)
    f32 m_34;  // fieldinfer: +0x34, 2 fn (asm)
    f32 m_38;  // fieldinfer: +0x38, 2 fn (asm)
    f32 m_3c;  // fieldinfer: +0x3c, 1 fn (asm)
    f32 m_40;  // fieldinfer: +0x40, 1 fn (asm)
    f32 m_44;  // fieldinfer: +0x44, 1 fn (asm)
    f32 m_48;  // fieldinfer: +0x48, 1 fn (asm)
    u32 m_4c;  // fieldinfer: +0x4c, 2 fn (asm)
    u32 m_50;  // +0x50, classgrow: game access sites
    u32 m_54;  // fieldinfer: +0x54, 2 fn (asm)
    f32 m_58;  // fieldinfer: +0x58, 1 fn (asm)
    f32 m_5c;  // fieldinfer: +0x5c, 1 fn (asm)
    f32 m_60;  // fieldinfer: +0x60, 1 fn (asm)
    f32 m_64;  // +0x64, classgrow: game access sites
    f32 m_68;  // +0x68, classgrow: game access sites
    u32 m_6c;  // +0x6c, classgrow: game access sites
    u32 m_70;  // +0x70, classgrow: game access sites
    f32 m_74;  // fieldinfer: +0x74, 1 fn (asm)
    f32 m_78;  // fieldinfer: +0x78, 1 fn (asm)
    u8 unk_7C[0x8];
    f32 m_84;  // fieldinfer: +0x84, 1 fn (asm)
    f32 m_88;  // fieldinfer: +0x88, 1 fn (asm)
    u32 m_8c;  // fieldinfer: +0x8c, 2 fn (asm)
    u32 m_90;  // fieldinfer: +0x90, 2 fn (asm)
    u8 m_94;  // +0x94, classgrow: game access sites
    u8 m_95;  // fieldinfer: +0x95, 2 fn (asm)
    u8 m_96;  // fieldinfer: +0x96, 1 fn (asm)
    u8 m_97;  // +0x97, classgrow: game access sites
    u8 m_98;  // +0x98, classgrow: game access sites
    u8 m_99;  // +0x99, classgrow: game access sites
    u8 m_9a;  // fieldinfer: +0x9a, 1 fn (asm)
    u8 m_state9B;
};

// owned member at +0x124 of the derived class (destructor sub_00336240)
struct Unk_main_vtable_005DC4B4_Member {
    ~Unk_main_vtable_005DC4B4_Member();
    u8 unk_0[4];
};

struct Unk_main_vtable_005DC4B4 : Unk_main_vtable_005DC398 {
    virtual ~Unk_main_vtable_005DC4B4();
    virtual void vf2();  // slot 2 (slotsig g6t956: game call sites)
    virtual void vf3();  // slot 3 (slotsig g6t956: game call sites)
    virtual void vf4();  // slot 4 (slotsig g6t956: game call sites)
    u8 unk_9C[0x124 - 0x9C];
    Unk_main_vtable_005DC4B4_Member m_member124;
    u8 unk_128[0x161];  // typeinfer: highest offset the code touches
};
#endif
