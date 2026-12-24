#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_001074B0_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_001074B0_H

#include "types.h"
#include "iface/Unk_iface_field_EventForceMovingFloor.h"

// Unk_DllField_vtable_001074B0 (module DllField, as-rev2 vtable): generated from the code of its 9 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

class Unk_DllField_vtable_001074B0 : public Unk_iface_field_EventForceMovingFloor {
public:
    Unk_DllField_vtable_001074B0(void *heap);  // constructor, DllField:00028D5C
    virtual ~Unk_DllField_vtable_001074B0();  // slots 0,1
    virtual void vf2();  // slot 2, DllField:000012B4
    virtual void vf3(u32 a1);  // slot 3, DllField:00028D44; parameters: lower bound from its code
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4, DllField:000012D8
    virtual void vf5();  // slot 5, DllField:000012BC
    virtual bool vf6();  // slot 6, DllField:00028A40
    virtual void vf7();  // slot 7, DllField:00028660
    virtual void vf8();  // slot 8, DllField:00028930
    void *m_30;  // +0x30, 1 fn
    u8 m_34;  // +0x34, 1 fn
    u8 unk_35[0x1];
    u8 m_36;  // +0x36, 1 fn
    u8 m_37;  // typeinfer: +0x37, 1 fn
    u32 m_38;  // +0x38, 3 fn
    void *m_3c;  // +0x3c, 3 fn
    void *m_40;  // +0x40, 2 fn
    f32 m_44;  // +0x44, 1 fn
    f32 m_48;  // typeinfer: +0x48, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u32 m_4c;  // typeinfer: +0x4c, 1 fn
    f32 m_50;  // +0x50, 1 fn
    f32 m_54;  // typeinfer: +0x54, 1 fn
    f32 m_58;  // +0x58, 1 fn
    f32 m_5c;  // +0x5c, 1 fn
    f32 m_60;  // +0x60, 1 fn
    f32 m_64;  // +0x64, 1 fn
    u32 m_68;  // +0x68, classgrow: game access sites
    u8 unk_6C[0x4];
    f32 m_70;  // +0x70, 1 fn
    f32 m_74;  // +0x74, 1 fn
    f32 m_78;  // +0x78, 1 fn
    f32 m_7c;  // +0x7c, 1 fn
    f32 m_80;  // +0x80, 1 fn
    f32 m_84;  // +0x84, 1 fn
};

// 32-bit build: the object is at least 0x88 bytes (highest member seen).
#endif
