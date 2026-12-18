// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DA56C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DA56C_H

#include "types.h"
#include "Unk_main_RootObject.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DA56C_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 2 slots
// base object Unk_main_vtable_005DA894 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: (long name, see classgraph.json)
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005DA56C : public Unk_main_RootObject {
public:
    Unk_main_vtable_005DA56C();  // ctor code.bin:0029E8D4
    virtual ~Unk_main_vtable_005DA56C();  // slots 0,1
    u8 unk_4[0x18];
    void * m_1c;  // +0x1c, 3 fn
    u8 unk_20[0x48];
    u32 m_68;  // +0x68, 1 fn
    u8 unk_6C[0x8];
    Unk_main_vtable_005DA56C_Poly *m_74;  // +0x74, 1 fn, slots called 0x4
    u8 unk_78[0xd4];
    void * m_14c;  // +0x14c, 1 fn
};

// 32-bit layout: at least 0x150 bytes (highest member seen); allocation sites disagree or are absent
#endif
