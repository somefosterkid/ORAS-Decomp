// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLVSDEMO_VTABLE_0000343C_H
#define INCLUDE_UNK_DLLVSDEMO_VTABLE_0000343C_H

#include "types.h"
#include "Unk_Deletable.h"
#include "DllGts/Unk_DllGts_vtable_00020780.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllVSDemo_vtable_0000343C_Poly {
    virtual void vf0(u32 a1);
    virtual void vf1(u32 a1);
};

// module DllVSDemo; vtable of 16 slots
// RTTI: ...::PokemonListView
//   base app::vs_demo::SubView at +0x0
class Unk_DllVSDemo_vtable_0000343C {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual ~Unk_DllVSDemo_vtable_0000343C();  // slots 7,8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15();  // slot 15
    Unk_DllGts_vtable_00020780 *m_4;  // +0x4, 3 fn
    Unk_DllVSDemo_vtable_0000343C_Poly *m_8;  // +0x8, 1 fn, slots called 0x0
    u8 unk_C[0x4];
    u32 m_10;  // +0x10, 2 fn
    void * m_14;  // +0x14, 1 fn
    u8 unk_18[0x4];
    Unk_Deletable *m_1c;  // +0x1c, 4 fn, deleted by the destructor
};

// 32-bit layout: at least 0x20 bytes (highest member seen); allocation sites disagree or are absent
#endif
