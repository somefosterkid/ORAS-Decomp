#ifndef UNK_MAIN_VTABLE_005E02F8_H
#define UNK_MAIN_VTABLE_005E02F8_H

#include "types.h"
#include "Unk_Deletable.h"

// Names are guesses; offsets are the game's.
class Unk_main_vtable_005E02F8 {
public:
    virtual ~Unk_main_vtable_005E02F8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();

    u32 m_4;  // +0x4, classgrow: game access sites
    u8 m_8;  // +0x8, classgrow: game access sites
    u8 m_9;  // +0x9, classgrow: game access sites
    u8 m_padA[0x2];
    void* m_c;
    u32 m_10;  // +0x10, classgrow: game access sites
    u32 m_14;  // +0x14, classgrow: game access sites
    u32 m_18;  // +0x18, classgrow: game access sites
    u32 m_1c;  // +0x1c, classgrow: game access sites
    s32 m_20;  // +0x20, landlint_m2c owner fold
    Unk_Deletable* m_24;
    void *m_28;  // fieldinfer: +0x28, 3 fn (asm)
};

#endif
