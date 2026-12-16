// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D9410_H
#define INCLUDE_UNK_MAIN_VTABLE_005D9410_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D9410_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 2 slots
// base object Unk_main_vtable_005D66D0 at +0x0 (its constructor is called on this before the vptr store)
// base object Unk_main_vtable_005DA894 at +0x0 (its constructor is called on this before the vptr store)
// base object Unk_main_vtable_005DA894 at +0x4 (its constructor is called on this before the vptr store)
// base object Unk_main_vtable_005D6B90 at +0x150 (its constructor is called on this before the vptr store)
// RTTI: (long name, see classgraph.json)
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005D9410 {
public:
    Unk_main_vtable_005D9410();  // ctor code.bin:00269338 code.bin:0026937C code.bin:002693B4 code.bin:00284080 code.bin:002962B0 code.bin:002962F4 code.bin:0029EAD0 code.bin:0029EB14 code.bin:00536DB8 code.bin:00536EC4 code.bin:00537CF0 code.bin:00537E3C code.bin:0053B764 code.bin:0053B85C
    Unk_main_vtable_005D9410(u32 a1, u32 a2);  // ctor code.bin:00296168
    virtual ~Unk_main_vtable_005D9410();  // slots 0,1
    u8 m_4;  // +0x4, 1 fn
    u8 unk_5[0x3];
    u32 m_8;  // +0x8, 2 fn
    u32 m_c;  // +0xc, 2 fn
    u8 unk_10[0xc];
    void * m_1c;  // +0x1c, 3 fn
    u8 unk_20[0x48];
    u32 m_68;  // +0x68, 3 fn
    u8 unk_6C[0x8];
    Unk_main_vtable_005D9410_Poly *m_74;  // +0x74, 3 fn, slots called 0x4
    u8 unk_78[0x98];
    u32 m_110;  // +0x110, 1 fn
    u8 unk_114[0x30];
    u32 m_144;  // +0x144, 1 fn
    u8 unk_148[0x18];
    u32 m_160;  // +0x160, 1 fn
};

// 32-bit layout: at least 0x164 bytes (highest member seen); allocation size 0x188,1a8,160 is smaller than the members seen
#endif
