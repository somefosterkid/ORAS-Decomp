#ifndef INCLUDE_UNK_DLLTRAINERCASE_VTABLE_0000477C_H
#define INCLUDE_UNK_DLLTRAINERCASE_VTABLE_0000477C_H

#include "types.h"
#include "iface/Unk_iface_N3gfl4math9TransBaseINS0_22ExtendedVectorTemplateINS0_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEEEE.h"

// Unk_DllTrainerCase_vtable_0000477C (module DllTrainerCase, as-rev2 vtable): generated from the code of its 9 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllTrainerCase_vtable_0000477C: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllTrainerCase_vtable_0000477C_Poly {
    virtual ~Unk_DllTrainerCase_vtable_0000477C_Poly();  // slots 0,1: the owner's destructor deletes it (slot 1 called with the object only)
    virtual void vf2();
    virtual void vf3();
};

class Unk_DllTrainerCase_vtable_0000477C : public Unk_iface_N3gfl4math9TransBaseINS0_22ExtendedVectorTemplateINS0_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEEEE {
public:
    Unk_DllTrainerCase_vtable_0000477C();  // constructor, DllTrainerCase:000035A0
    virtual ~Unk_DllTrainerCase_vtable_0000477C();  // slots 0,1 (D1,D0), DllTrainerCase:00003EB4
    virtual void vf2(u32 a1, u32 a2, u32 a3, f32 f0, f32 f1, f32 f2);  // slot 2, DllTrainerCase:00003F18; parameters: lower bound from its code
    virtual void vf3();  // slot 3, DllTrainerCase:00001B80
    virtual void vf4();  // slot 4, DllTrainerCase:00003FA0
    virtual void vf5();  // slot 5, DllTrainerCase:00003F98
    virtual void vf6();  // slot 6, DllTrainerCase:00003F90
    virtual void vf7(u32 a1, u32 a2, u32 a3);  // slot 7, DllTrainerCase:00001C30; parameters: lower bound from its code
    virtual void vf8();  // slot 8, DllTrainerCase:00003DF4
    f32 m_4;  // +0x4, 1 fn
    f32 m_8;  // +0x8, 1 fn
    f32 m_c;  // +0xc, 1 fn
    f32 m_10;  // +0x10, 1 fn
    f32 m_14;  // +0x14, 1 fn
    f32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 2 fn
    u32 m_20;  // +0x20, 2 fn
    u32 m_24;  // +0x24, 2 fn
    u32 m_28;  // +0x28, 3 fn
    u32 m_2c;  // +0x2c, 2 fn
    u8 m_30;  // +0x30, 3 fn
    u8 unk_31[0x3];
    Unk_DllTrainerCase_vtable_0000477C_Poly *m_34;  // +0x34, 6 fn, slots called: 0x4,0xc
    Unk_DllTrainerCase_vtable_0000477C_Poly *m_38;  // +0x38, 6 fn, slots called: 0x4,0xc
    Unk_DllTrainerCase_vtable_0000477C_Poly *m_3c;  // +0x3c, 6 fn, slots called: 0x4,0xc
    u8 unk_40[0xb0];
    u32 m_f0;  // +0xf0, 1 fn
    u8 unk_F4[0x6c];
    Unk_DllTrainerCase_vtable_0000477C_Poly *m_160;  // +0x160, 1 fn, slots called: 0x4
    u8 unk_164[0x28];
    Unk_DllTrainerCase_vtable_0000477C_Poly *m_18c;  // +0x18c, 1 fn, slots called: 0x4
    u8 unk_190[0x88];  // typeinfer: object size from the allocation sites
};

// 32-bit build: the object is at least 0x190 bytes (highest member seen).
#endif
