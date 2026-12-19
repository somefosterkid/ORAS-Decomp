#ifndef UNK_DLLSANGOZUKAN_VTABLE_00030CB4_H
#define UNK_DLLSANGOZUKAN_VTABLE_00030CB4_H

#include "types.h"

#include "proto/f_DllSangoZukan_000003E8.h"

// Guessed class: only the offsets are the game's. Slots 0 to 14 of the vtable.
struct Unk_DllSangoZukan_vtable_00030CB4 {
    virtual ~Unk_DllSangoZukan_vtable_00030CB4();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual int vf9();
    virtual void vf10();
    virtual int vf11();
    virtual int vf12();
    virtual int vf13();
    virtual int vf14();
    virtual void vf15();  // slot 15 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf16();  // slot 16 (typeinfer: vtable of 17 slots in the binary)
    u8 m_index;  // +4: steps through twelve values
    u8 unk_5[0x3];
    u32 m_8;  // +0x8, classgrow: game access sites
    u8 unk_C[0x8];
    u32 m_14;  // +0x14, classgrow: game access sites
    u32 m_18;  // +0x18, classgrow: game access sites
    u32 m_1c;  // +0x1c, classgrow: game access sites
    void* m_object20;
    f32 m_24;  // fieldinfer: +0x24, 2 fn (asm)
    f32 m_28;  // +0x28, classgrow: game access sites
    f32 m_2c;  // +0x2c, classgrow: game access sites
    u8 unk_30[0x20];
    f32 m_50;  // +0x50, classgrow: game access sites
    u8 unk_54[0x48];
    void *m_9c;  // +0x9c, classgrow: game access sites
    u8 unk_A0[0x14];
    void *m_b4;  // +0xb4, classgrow: game access sites
};

#endif
