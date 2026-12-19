// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DDA40_H
#define INCLUDE_UNK_MAIN_VTABLE_005DDA40_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DDA40_Poly {
    virtual void vf0(u32 a1);
};

// module code.bin; vtable of 2 slots
// RTTI: ...::SceneSystem
class Unk_main_vtable_005DDA40 {
public:
    Unk_main_vtable_005DDA40();  // ctorgen g6t1011: code.bin:003758E8 (stores the vptr, in no vtable slot)
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    Unk_main_vtable_005DDA40_Poly *m_4;  // +0x4, 2 fn, slots called 0x0
    u8 unk_8[0xc];
    Unk_main_vtable_005DDA40_Poly *m_14;  // +0x14, 2 fn, slots called 0x0
    Unk_main_vtable_005DDA40_Poly *m_18;  // +0x18, 2 fn, slots called 0x0
    Unk_main_vtable_005DDA40_Poly *m_1c;  // +0x1c, 2 fn, slots called 0x0
};

// 32-bit layout: at least 0x20 bytes (highest member seen); allocation sites disagree or are absent
#endif
