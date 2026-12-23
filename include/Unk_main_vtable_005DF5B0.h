// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF5B0_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF5B0_H

#include "types.h"
struct Unk_main_vtable_005DF5B0_90;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DF5B0_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1, u32 a2);
};

class Unk_main_vtable_005DF560;

// module code.bin; vtable of 5 slots
// RTTI: ...::InteractiveObject
//   base ...::ScriptObject at +0x0
class Unk_main_vtable_005DF5B0 {
public:
    virtual ~Unk_main_vtable_005DF5B0();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    u8 unk_4[0x44];
    u32 m_48;  // +0x48, 1 fn
    u8 unk_4C[0x38];
    Unk_main_vtable_005DF5B0_Poly *m_84;  // +0x84, 1 fn, slots called 0x18
    u32 m_88;  // +0x88, 1 fn
    u16 m_8c;  // +0x8c, 1 fn
    u16 m_8e;  // +0x8e, 1 fn
    Unk_main_vtable_005DF5B0_90 *m_90;  // +0x90, 2 fn
    Unk_main_vtable_005DF560 *m_94;  // +0x94, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u32 m_98;  // +0x98, 2 fn
};

// 32-bit layout: at least 0x9c bytes (highest member seen); allocation sites disagree or are absent
#endif
