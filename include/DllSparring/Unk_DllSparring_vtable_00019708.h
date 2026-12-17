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
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)
    void* m_10;
    f32 m_14;
    u32 m_18;
    f32 m_1c;
    f32 m_20;
    u32 m_24;
    u8 unk_28[0x8];
    u32 m_30;
    u8 unk_34[0x8];
    u32 m_3c;
    u8 unk_40[0xc];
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
};
