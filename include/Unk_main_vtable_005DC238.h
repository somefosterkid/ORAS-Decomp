// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC238_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC238_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DC238_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 a1, u32 a2, u32 a3);
    virtual void vf3(u32 a1, u32 a2, u32 a3);
};

// module code.bin; vtable of 6 slots
// RTTI: nw::snd::Sound3DManager; base nw::snd::internal::BasicSound::AmbientParamUpdateCallback at +0x0; base nw::snd::internal::BasicSound::AmbientArgAllocatorCallback at +0x4
// secondary vptr at +0x4 (vtable code.bin:005DC068, 4 slots)
class Unk_main_vtable_005DC238 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1, u32 a2);  // slot 2 (parameters: lower bound from code)
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    u32 m_4;  // +0x4, 2 fn
    u8 unk_8[0x10];
    Unk_main_vtable_005DC238_Poly *m_18;  // +0x18, 2 fn, slots called 0x8,0xc
};

// 32-bit layout: at least 0x1c bytes (highest member seen); allocation sites disagree or are absent
#endif
