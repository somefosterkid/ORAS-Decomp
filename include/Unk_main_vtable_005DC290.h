// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC290_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC290_H

#include "types.h"
#include "Unk_main_vtable_005DC67C.h"
#include "Unk_StructorLayouts.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DC290_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 a1, u32 a2);
};

// module code.bin; vtable of 6 slots
// RTTI: ...::SoundDataManager
//   base ...::DisposeCallback at +0x0 (Unk_main_vtable_005DC67C)
//   base ...::SoundArchiveLoader at +0xc (Unk_main_vtable_005DC5AC)
class Unk_main_vtable_005DC290 : public Unk_main_vtable_005DC67C, public Unk_main_vtable_005DC5AC {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1, u32 a2);  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    u8 unk_217[0x1];
    void * m_218;  // +0x218, 3 fn
    Unk_main_vtable_005DC290_Poly *m_21c;  // +0x21c, 1 fn, slots called 0x8
};

// 32-bit layout: at least 0x220 bytes (highest member seen); allocation sites disagree or are absent
#endif
