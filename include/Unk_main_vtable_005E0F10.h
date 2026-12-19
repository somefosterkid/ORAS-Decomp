// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E0F10_H
#define INCLUDE_UNK_MAIN_VTABLE_005E0F10_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_00107604;  // classgrow: pointee of a member
struct Unk_main_vtable_005E0F10_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module code.bin; vtable of 2 slots
// RTTI: xy_system::HomeNixDisp
class Unk_main_vtable_005E0F10 {
public:
    virtual ~Unk_main_vtable_005E0F10();  // slots 0,1
    u8 unk_4[0x10];
    Unk_main_vtable_005E0F10_Poly *m_14;  // +0x14, 1 fn, slots called 0x4
    Unk_main_vtable_005E0F10_Poly *m_18;  // +0x18, 1 fn, slots called 0x4
    Unk_DllField_vtable_00107604 *m_1c;  // classgrow: game access sites: was void *
    u32 m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24, 1 fn
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation sites disagree or are absent
#endif
