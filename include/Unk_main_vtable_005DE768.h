// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE768_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE768_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DE768_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32 a1);
};

// module code.bin; vtable of 2 slots
// RTTI: gfl::device::camera::System
class Unk_main_vtable_005DE768 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    u8 unk_4[0x18];
    Unk_main_vtable_005DE768_Poly *m_1c;  // +0x1c, 1 fn, slots called 0x4,0x14
};

// 32-bit layout: at least 0x20 bytes (highest member seen); allocation sites disagree or are absent
#endif
