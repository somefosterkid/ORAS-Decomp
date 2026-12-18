// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D9410_H
#define INCLUDE_UNK_MAIN_VTABLE_005D9410_H

#include "types.h"
#include "Unk_main_RootObject.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D9410_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 2 slots
// base object Unk_main_vtable_005DA894 at +0x0 (its constructor is called on this before the vptr store)
// base object Unk_main_vtable_005DA894 at +0x4 (its constructor is called on this before the vptr store)
// RTTI: (long name, see classgraph.json)
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005D9410 : public Unk_main_RootObject {
public:
    Unk_main_vtable_005D9410();  // ctor code.bin:00269338
    Unk_main_vtable_005D9410(u32 a1, u32 a2);  // ctor code.bin:00296168
    virtual ~Unk_main_vtable_005D9410();  // slots 0,1
    u8 unk_4[0x4];
    u32 m_8;  // +0x8, 1 fn
    u32 m_c;  // +0xc, 1 fn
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

// 32-bit layout: at least 0x164 bytes (highest member seen); allocation sites disagree or are absent
#endif
