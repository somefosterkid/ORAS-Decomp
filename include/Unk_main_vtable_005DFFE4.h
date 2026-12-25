// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DFFE4_H
#define INCLUDE_UNK_MAIN_VTABLE_005DFFE4_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DFFE4_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual s32 vf7();
};

// module code.bin; vtable of 2 slots
// RTTI: ...::DeliveryManager
//   base (long name, see classgraph.json) at +0x0
class Unk_main_vtable_005DFFE4 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    u8 m_4;  // +0x4, 2 fn
    u8 unk_5[0x3];
    void * m_8;  // +0x8, 2 fn
    u8 m_c;  // +0xc, 2 fn
    u8 unk_D[0x3];
    u32 m_10;  // +0x10, 2 fn
    u32 m_14;  // +0x14, 2 fn
    u32 m_18;  // +0x18, 2 fn
    Unk_main_vtable_005DFFE4_Poly *m_1c;  // +0x1c, 2 fn, slots called 0x4
    u8 unk_20[0x6c];
    u32 m_8c;  // +0x8c, 2 fn
};

// 32-bit layout: at least 0x90 bytes (highest member seen); allocation sites disagree or are absent
#endif
