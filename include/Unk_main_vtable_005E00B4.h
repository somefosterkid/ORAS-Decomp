// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E00B4_H
#define INCLUDE_UNK_MAIN_VTABLE_005E00B4_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005E00B4_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3(u32 a1);
};

// module code.bin; vtable of 8 slots
// RTTI: gflnet::delivery::DeliveryWirelessSystem; base gflnet::delivery::DeliverySystem at +0x0 (Unk_main_vtable_005DFFBC)
class Unk_main_vtable_005E00B4 {
public:
    virtual ~Unk_main_vtable_005E00B4();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    u8 m_4;  // +0x4, 3 fn
    u8 unk_5[0x3];
    u32 m_8;  // +0x8, 2 fn
    u32 m_c;  // +0xc, 2 fn
    Unk_main_vtable_005E00B4_Poly *m_10;  // +0x10, 3 fn, slots called 0xc
    Unk_main_vtable_005E00B4_Poly *m_14;  // +0x14, 2 fn, slots called 0x4
    void * m_18;  // +0x18, 3 fn
    Unk_main_vtable_005E00B4_Poly *m_1c;  // +0x1c, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x20 bytes (highest member seen); allocation sites disagree or are absent
#endif
