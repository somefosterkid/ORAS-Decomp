// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00107728_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00107728_H

#include "types.h"
#include "iface/Unk_iface_field_EventForceMovingFloor.h"
struct Unk_DllField_vtable_00107728_30;
struct Unk_DllField_vtable_00107728_18;


// module DllField; vtable of 9 slots
// base object Unk_main_vtable_005D47C0 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: ...::EventGymFlightNoPush
//   base ...::EventForceMovingFloor at +0x0
class Unk_DllField_vtable_00107728 : public Unk_iface_field_EventForceMovingFloor {
public:
    Unk_DllField_vtable_00107728();  // ctor DllField:0002B130
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    u8 unk_4[0x14];
    Unk_DllField_vtable_00107728_18 *m_18;  // +0x18, 3 fn
    u8 unk_1C[0x4];
    void * m_20;  // +0x20, 1 fn
    u8 unk_24[0x4];
    u8 m_28;  // +0x28, 1 fn
    u8 unk_29[0x5];
    u8 m_2e;  // +0x2e, 1 fn
    s8 m_2f;  // +0x2f, 2 fn
    Unk_DllField_vtable_00107728_30 *m_30;  // +0x30, 3 fn
    void * m_34;  // +0x34, 4 fn
    void * m_38;  // +0x38, 2 fn
    u8 m_3c;  // +0x3c, 1 fn
    u8 unk_3D[0x3];
};

// allocated with size 0x40 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllField_vtable_00107728_size_check[(sizeof(Unk_DllField_vtable_00107728) == 0x40) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
