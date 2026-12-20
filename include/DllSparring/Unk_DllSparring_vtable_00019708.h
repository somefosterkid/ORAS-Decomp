#pragma once
#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_000198A8.h"

// Object at +0xA4: only the slot offsets seen called (0x4,0x8,0x28) are known.
struct Unk_DllSparring_vtable_00019708_Owned {
    virtual ~Unk_DllSparring_vtable_00019708_Owned();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
};

// The class and field names are guesses: only the offsets are the game's.
// Base 0x10 bytes (vptr, m_4, m_8, the owned object at +0xC); members from the slots follow.
struct Unk_DllSparring_vtable_00019708 : Unk_DllSparring_vtable_000198A8 {
    virtual ~Unk_DllSparring_vtable_00019708();
    void* m_10;
    f32 m_14;
    u32 m_18;
    f32 m_1c;
    f32 m_20;
    f32 m_24;  // fieldinfer: was u32, 1 fn (asm)
    u8 unk_28[0x8];
    u32 m_30;
    f32 m_34;  // +0x34, classgrow: game access sites
    f32 m_38;  // +0x38, classgrow: game access sites
    u32 m_3c;
    f32 m_40;  // +0x40, classgrow: game access sites
    f32 m_44;  // +0x44, classgrow: game access sites
    f32 m_48;  // +0x48, classgrow: game access sites
    u8 m_4c;
    s8 m_4d;
    u8 unk_4E[0x2];
    f32 m_50;
    u32 m_54;
    s8 m_58;
    u8 unk_59[0x3];
    u32 m_5c;
    u8 unk_60[0x30];
    u32 m_90;
    u8 m_94;
    s8 m_95;
    u8 unk_96[0xe];
    Unk_DllSparring_vtable_00019708_Owned* m_a4;
    u32 m_a8;
    u8 unk_AC[0x4];
    f32 m_b0;  // +0xb0, classgrow: game access sites
    u32 m_b4;  // fieldinfer: +0xb4, 1 fn (asm)
    f32 m_b8;  // +0xb8, classgrow: game access sites
    f32 m_bc;  // +0xbc, classgrow: game access sites
    u8 unk_C0[0x4];
    u8 m_c4;  // +0xc4, classgrow: game access sites
    u8 m_c5;  // +0xc5, classgrow: game access sites
    u8 unk_C6[0x2];
    f32 m_c8;  // +0xc8, classgrow: game access sites
    u32 m_cc;  // +0xcc, classgrow: game access sites
    u8 unk_D0[0x30];
    f32 m_100;  // +0x100, classgrow: game access sites
    f32 m_104;  // +0x104, classgrow: game access sites
    f32 m_108;  // +0x108, classgrow: game access sites
    u8 unk_10C[0x2c];
};
