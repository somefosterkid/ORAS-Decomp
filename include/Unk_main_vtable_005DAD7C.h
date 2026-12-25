// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DAD7C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DAD7C_H

#include "types.h"
#include "Unk_main_RootObject.h"


class Unk_main_vtable_005DDC08;

// module code.bin; vtable of 7 slots
// RTTI: nn::nex::Selection
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005DAD7C : public Unk_main_RootObject {
public:
    virtual ~Unk_main_vtable_005DAD7C();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    void * m_4;  // +0x4, 1 fn
    Unk_main_vtable_005DDC08 *m_8;  // +0x8, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u8 unk_C[0x4];
    void * m_10;  // +0x10, 1 fn
    void * m_14;  // +0x14, 1 fn
    u32 m_18;  // +0x18, 1 fn
    u8 unk_1C[0x4];
    u8 m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24: the next Selection of DOSelections starts at +0x28
};

// 32-bit layout: at least 0x21 bytes (highest member seen); allocation sites disagree or are absent
#endif
