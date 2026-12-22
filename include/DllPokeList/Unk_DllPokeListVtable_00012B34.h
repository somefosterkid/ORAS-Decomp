// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPOKELISTVTABLE_00012B34_H
#define INCLUDE_UNK_DLLPOKELISTVTABLE_00012B34_H

#include "types.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012954.h"
#include "Unk_main_vtable_005DD470.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPokeListVtable_00012B34_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1);
};

// module DllPokeList; vtable of 2 slots
// RTTI: app::pokelist::Drawer
//   base ...::DrawerBase at +0x0 (Unk_DllPokeListVtable_00012954)
//   base app::util::Controller at +0xc (Unk_main_vtable_005DD470)
//   base app::util::LytUtil at +0x14
// secondary vptr at +0xc (vtable DllPokeList:00012B44, 2 slots)
class Unk_DllPokeListVtable_00012B34 : public Unk_DllPokeListVtable_00012954, public Unk_main_vtable_005DD470 {
public:
    virtual ~Unk_DllPokeListVtable_00012B34();  // slots 0,1
    u8 unk_11[0x1b];
    void * m_2c;  // +0x2c, 1 fn
    void * m_30;  // +0x30, 1 fn
    Unk_DllPokeListVtable_00012B34_Poly *m_34;  // +0x34, 1 fn, slots called 0x4
    u8 unk_38[0x4];
    Unk_DllPokeListVtable_00012B34_Poly *m_3c;  // +0x3c, 1 fn, slots called 0x4
    Unk_DllPokeListVtable_00012B34_Poly *m_40;  // +0x40, 1 fn, slots called 0x4
    Unk_DllPokeListVtable_00012B34_Poly *m_44;  // +0x44, 1 fn, slots called 0x4
    u8 unk_48[0x10];
    Unk_DllPokeListVtable_00012B34_Poly *m_58;  // +0x58, 1 fn, slots called 0x18
    Unk_DllPokeListVtable_00012B34_Poly *m_5c;  // +0x5c, 1 fn, slots called 0x4
};

// 32-bit layout: at least 0x60 bytes (highest member seen); allocation sites disagree or are absent
#endif
