// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D9BE8_H
#define INCLUDE_UNK_MAIN_VTABLE_005D9BE8_H

#include "types.h"
#include "Unk_main_RootObject.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D9BE8_Poly {
    virtual void vf0();
    virtual void vf1();
};

class Unk_main_vtable_005DAC48;

// module code.bin; vtable of 2 slots
// base object Unk_main_vtable_005DA894 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: (long name, see classgraph.json)
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005D9BE8 : public Unk_main_RootObject {
public:
    Unk_main_vtable_005D9BE8();  // ctor code.bin:0027A6F8
    virtual ~Unk_main_vtable_005D9BE8();  // slots 0,1
    u8 unk_4[0x24];
    void * m_28;  // +0x28, 4 fn
    u8 unk_2C[0x44];
    Unk_main_vtable_005D9BE8_Poly *m_70;  // +0x70, 2 fn, slots called 0x4
    u8 unk_74[0x14c];
    Unk_main_vtable_005DAC48 *m_1c0;  // +0x1c0, 2 fn  // fieldinfer: was u32, 2 fn (asm)
    u8 unk_1C4[0x10];
    Unk_main_vtable_005D9BE8_Poly *m_1d4;  // +0x1d4, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x1d8 bytes (highest member seen); allocation sites disagree or are absent
#endif
