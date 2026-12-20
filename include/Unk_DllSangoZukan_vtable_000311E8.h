#ifndef UNK_DLLSANGOZUKAN_VTABLE_000311E8_H
#define UNK_DLLSANGOZUKAN_VTABLE_000311E8_H

#include "Unk_DllSangoZukan_vtable_00031288.h"

void f_DllSangoZukan_00000228(void* allocation);

// Guessed class: only the offsets are the game's. Slot 2 is a function of its own.
struct Unk_DllSangoZukan_vtable_000311E8 {
    virtual ~Unk_DllSangoZukan_vtable_000311E8();
    virtual void vf2();
    u8 unk_4[0x4];
    u32 m_8;  // +0x8, classgrow: game access sites
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // +0x10, classgrow: game access sites
    void *m_14;  // +0x14, classgrow: game access sites
    u32 m_18;  // +0x18, classgrow: game access sites
    void* m_allocation1C;       // +0x1c
    Unk_ZukanOwned* m_owned20;  // +0x20
};

#endif
