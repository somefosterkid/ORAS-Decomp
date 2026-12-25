// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLCOLOSSEUM_VTABLE_00006998_H
#define INCLUDE_UNK_DLLCOLOSSEUM_VTABLE_00006998_H

#include "types.h"
#include "DllColosseum/Unk_DllColosseum_vtable_000069C4.h"
#include "Unk_main_vtable_005DD490.h"
#include "proto/sub_001235A8.h"
#include <stddef.h>

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllColosseum_vtable_00006998_Poly {
    virtual ~Unk_DllColosseum_vtable_00006998_Poly();  // slots 0,1 (D1,D0)
    u32 m_4;  // +0x4
    u32 m_8;  // +0x8, classgrow: game access sites
    u32 m_c;  // +0xc, classgrow: game access sites
    u8 unk_10[0x1];
    s8 m_11;  // +0x11, classgrow: game access sites
    s8 m_12;  // +0x12, classgrow: game access sites
    s8 m_13;  // +0x13, classgrow: game access sites
    u8 m_14;  // +0x14, classgrow: game access sites
    u8 unk_15[0x8];
    u8 m_1d;  // +0x1d
};

struct Unk_main_004E7BA0;
struct Unk_DllColosseum_vtable_00006998_Sub28 {
    u8 m_0;
    u8 unk_1[3];
    u32 m_4;
    u8 unk_8[0x10];
    Unk_main_004E7BA0 *m_18[4];
    u8 unk_28[0x4];
    u8 m_2c;
};

// module DllColosseum; vtable of 9 slots
// RTTI: ...::MainSystem
//   base ...::UIInputListener at +0x0
// what sub_001E7CDC returns for a process, down to the record the menu reads its icon from
struct Unk_DllColosseum_SaveData {
    u8 unk_0[0x2f794];
    u32 m_2f794;
};
struct Unk_DllColosseum_GameData {
    Unk_DllColosseum_SaveData *m_0;
};
struct Unk_DllColosseum_GameSystem {
    u8 unk_0[0x1c];
    Unk_DllColosseum_GameData *m_1c;
};

class Unk_DllColosseum_vtable_00006998 {
public:
    Unk_DllColosseum_vtable_00006998(Unk_main_Heap *heap, Unk_DllColosseum_vtable_00006998_Sub28 *param, Unk_DllColosseum_GameSystem *system);  // inline in DllColosseum:00005198
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_001235A8(size, heap); }
    virtual void vf0(u32 a1);  // slot 0 (parameters: lower bound from code)
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual ~Unk_DllColosseum_vtable_00006998();  // slots 7,8
    void f_DllColosseum_00001048();
    void f_DllColosseum_00002870();
    bool f_DllColosseum_00002744();
    bool f_DllColosseum_00002938(int limit);
    Unk_main_Heap *m_4;  // +0x4
    Unk_DllColosseum_vtable_000069C4 *m_8;  // +0x8, 3 fn
    Unk_DllColosseum_vtable_00006998_Poly *m_c;  // +0xc, 3 fn, slots called 0x4
    Unk_main_vtable_005DD490 m_10;  // +0x10: an app::util::Heap member (dtor code.bin:003612E8)
    Unk_DllColosseum_vtable_00006998_Sub28 *m_28;  // +0x28, 2 fn
    u8 m_2c;  // +0x2c, 2 fn
    u8 m_2d;  // +0x2d, classgrow: game access sites
    u8 m_2e;  // +0x2e, 1 fn
    u8 unk_2F[0x1];
    u32 m_30;  // +0x30, classgrow: game access sites
    u8 m_34;  // +0x34, classgrow: game access sites
    u8 m_35;  // +0x35, classgrow: game access sites
    u8 m_36;  // fieldinfer: +0x36, 1 fn (asm)
    u8 unk_37[0x7];
    u16 m_3e;  // +0x3e, classgrow: game access sites
    u8 unk_40[0x4];
    u8 m_44;  // +0x44, classgrow: game access sites
    u8 m_45;  // +0x45, classgrow: game access sites
    u16 m_46;  // fieldinfer: +0x46, 1 fn (asm)
    u8 unk_48[0x6];
    u16 m_4e;  // +0x4e, classgrow: game access sites
    u8 unk_50[0x4];
    u8 m_54;  // +0x54, classgrow: game access sites
    u8 unk_55[0x7];
    s32 m_5c;  // +0x5c, landlint_m2c owner fold
    u8 unk_60[0x8];
    u32 m_68;  // fieldinfer: +0x68, 1 fn (asm)
    u32 m_6c;  // fieldinfer: +0x6c, 1 fn (asm)
    u32 m_70;  // fieldinfer: +0x70, 1 fn (asm)
    u32 m_74;  // fieldinfer: +0x74, 1 fn (asm)
    void *m_78;  // +0x78, classgrow: game access sites
    s32 m_7c;  // +0x7c, landlint_m2c owner fold
    u32 m_80;  // +0x80, classgrow: game access sites
    u8 unk_84[0x2];
    u16 m_86;  // fieldinfer: +0x86, 1 fn (asm)
    Unk_DllColosseum_GameSystem *m_88;  // +0x88
    u32 m_8c;  // +0x8c, classgrow: game access sites
    s64 m_90;  // +0x90, 2 fn
    u8 m_98;  // +0x98, 1 fn
    u8 m_99;  // +0x99, 2 fn
    u8 m_9a;  // +0x9a, 2 fn
    u8 m_9b;  // +0x9b
    u32 m_9c;  // +0x9c, not set by the constructor (the object is 0xa0 bytes)
};

// 32-bit layout: at least 0x9b bytes (highest member seen); allocation sites disagree or are absent
#endif
