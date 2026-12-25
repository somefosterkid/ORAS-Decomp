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
// Base 0xA4 bytes; members from the slots follow.
struct Unk_DllSparring_vtable_00019708 : Unk_DllSparring_vtable_000198A8 {
    virtual ~Unk_DllSparring_vtable_00019708();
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
