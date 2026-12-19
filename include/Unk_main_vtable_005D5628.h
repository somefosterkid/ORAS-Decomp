// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D5628_H
#define INCLUDE_UNK_MAIN_VTABLE_005D5628_H

#include "types.h"
#include "Unk_main_RootObject.h"


class Unk_main_vtable_005DDC08;

// module code.bin; vtable of 4 slots
// RTTI: (long name, see classgraph.json)
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005D5628 : public Unk_main_RootObject {
public:
    virtual ~Unk_main_vtable_005D5628();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    Unk_main_vtable_005DDC08 *m_4;  // +0x4, 1 fn  // fieldinfer: was u32, 3 fn (asm)
    u8 unk_8[0x8];
    void * m_10;  // +0x10, 1 fn
    void * m_14;  // +0x14, 3 fn
    u32 m_18;  // fieldinfer: +0x18, 2 fn (asm)
    u8 m_1c;  // +0x1c, 1 fn
};

// 32-bit layout: at least 0x1d bytes (highest member seen); allocation sites disagree or are absent
#endif
