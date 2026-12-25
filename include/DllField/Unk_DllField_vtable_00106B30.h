// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00106B30_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00106B30_H

#include "types.h"
#include "DllField/Unk_DllField_DFEntry.h"

class Unk_DllField_vtable_00106B4C;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_00106B30_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module DllField; vtable of 5 slots
// RTTI: ...::SelectMain
//   base (long name, see classgraph.json) at +0x0
class Unk_DllField_vtable_00106B30 {
public:
    virtual void vf0(u32 a1);  // slot 0 (parameters: lower bound from code)
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    u8 unk_4[0x10];
    Unk_DllField_vtable_00106B30_Poly *m_14;  // +0x14, 1 fn, slots called 0x4
    Unk_DllField_vtable_00106B4C *m_18;  // +0x18, the list
    u8 m_1c;  // +0x1c, 2 fn
    u8 m_1d;  // +0x1d, 1 fn
    u8 unk_1E[0x2];
    DFEntry m_20;  // +0x20, the chosen record
    Unk_DllField_vtable_00106B30_Poly *m_48;  // +0x48, 1 fn, slots called 0x4
    Unk_DllField_vtable_00106B30_Poly *m_4c;  // +0x4c, 1 fn, slots called 0x4
};

// 32-bit layout: at least 0x50 bytes (highest member seen); allocation sites disagree or are absent
#endif
