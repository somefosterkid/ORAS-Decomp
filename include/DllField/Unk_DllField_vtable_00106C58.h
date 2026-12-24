// typeinfer: was generated; edited by hand since (g6t2727: destructor and member types), do not re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00106C58_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00106C58_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_00106CE0.h"
#include "Unk_main_vtable_005DD490.h"

extern "C" void sub_DllField_00092F88(Unk_DllField_vtable_00106CE0 *view);

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_00106C58_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// an owned object known by its deleting destructor (slot 1)
struct Unk_DllField_vtable_00106C58_Owned {
    virtual ~Unk_DllField_vtable_00106C58_Owned();
};

// an object reached through a handle, told to stop by slot 2
struct Unk_DllField_vtable_00106C58_Held {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

// module DllField; vtable of 5 slots
// RTTI: ...::MainSystem
//   base ...::PssPersonalListener at +0x0
class Unk_DllField_vtable_00106C58 {
public:
    ~Unk_DllField_vtable_00106C58();
    virtual void vf0();  // slot 0
    virtual void vf1(u32 a1, u32 a2);  // slot 1 (parameters: lower bound from code)
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    Unk_DllField_vtable_00106CE0 *m_4;  // +0x4, 5 fn, slots called 0x18
    Unk_main_vtable_005DD490 m_8;  // +0x8, 0x18 bytes
    Unk_DllField_vtable_00106C58_Held **m_20;  // +0x20, 2 fn
    u8 unk_24[0x4];
    Unk_DllField_vtable_00106C58_Owned *m_28;  // +0x28, 4 fn, slots called 0x4
    u32 m_2c;  // +0x2c, 1 fn
    u8 m_30;  // +0x30, 3 fn
};

// 32-bit layout: at least 0x31 bytes (highest member seen); allocation sites disagree or are absent
#endif
