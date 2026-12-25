#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_001074B0_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_001074B0_H

#include "types.h"
#include "Vec3.h"
#include "iface/Unk_iface_field_EventForceMovingFloor.h"
#include "DllField/Unk_DllField_vtable_00107604.h"

// Unk_DllField_vtable_001074B0 (module DllField, as-rev2 vtable): generated from the code of its 9 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

class FieldSysMgr;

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
    FieldSysMgr *m_3c;  // +0x3c, 3 fn
    Unk_DllField_vtable_00107604 *m_40;  // +0x40, the field camera
    f32 m_44;  // +0x44, its field of view when the event starts (28A40), blended by 287D0
    f32 m_48;  // +0x48, its distance position..target (camera m_e0)
    u32 m_4c;  // +0x4c, set to 0 with m_48
    Vec3 m_50;  // +0x50, unit vector target -> position (28A40)
    Vec3 m_5c;  // +0x5c, camera target - player position (28A40)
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
