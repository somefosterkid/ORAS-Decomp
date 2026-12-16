// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D92AC_H
#define INCLUDE_UNK_MAIN_VTABLE_005D92AC_H

#include "types.h"


// module code.bin; vtable of 7 slots
// base object Unk_main_vtable_005DAC48 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: nn::nex::MatchmakeExtensionClient; base nn::nex::MatchMakingClient at +0x0 (Unk_main_vtable_005D7008)
class Unk_main_vtable_005D92AC {
public:
    Unk_main_vtable_005D92AC();  // ctor code.bin:0028CDE4
    virtual ~Unk_main_vtable_005D92AC();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    u8 unk_4[0x4];
    void * m_8;  // +0x8, 2 fn
    u8 m_c;  // +0xc, 2 fn
    u8 unk_D[0x8b];
    u8 m_98;  // +0x98, 2 fn
};

// 32-bit layout: at least 0x99 bytes (highest member seen); allocation sites disagree or are absent
#endif
