// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPOKELISTVTABLE_00012B08_H
#define INCLUDE_UNK_DLLPOKELISTVTABLE_00012B08_H

#include "types.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012C14.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPokeListVtable_00012B08_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllPokeList; vtable of 9 slots
// RTTI: app::pokelist::Proc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_DllPokeListVtable_00012B08 : public Unk_DllPokeListVtable_00012C14 {
public:
    virtual ~Unk_DllPokeListVtable_00012B08();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    u8 unk_18[0xc];
    u32 m_24;  // +0x24, 1 fn
    u8 unk_28[0x10];
    u8 m_38;  // +0x38, 1 fn
    u8 unk_39[0x27];
    u16 m_60;  // +0x60, 1 fn
    u8 unk_62[0x2a];
    void * m_8c;  // +0x8c, 1 fn
    Unk_DllPokeListVtable_00012B08_Poly *m_90;  // +0x90, 2 fn, slots called 0x4
    Unk_DllPokeListVtable_00012B08_Poly *m_94;  // +0x94, 3 fn, slots called 0x4
    u8 unk_98[0x80];
    void * m_118;  // +0x118, 2 fn
    u32 m_11c;  // +0x11c, 2 fn
    u32 m_120;  // +0x120, 2 fn
    u32 m_124;  // +0x124, 1 fn
};

// 32-bit layout: at least 0x128 bytes (highest member seen); allocation sites disagree or are absent
#endif
