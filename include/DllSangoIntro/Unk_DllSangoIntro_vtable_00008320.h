// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSANGOINTRO_VTABLE_00008320_H
#define INCLUDE_UNK_DLLSANGOINTRO_VTABLE_00008320_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSangoIntro_vtable_00008320_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllSangoIntro; vtable of 2 slots
// RTTI: app::sango_intro::IntroMsg
class Unk_DllSangoIntro_vtable_00008320 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    u8 unk_4[0x8];
    Unk_DllSangoIntro_vtable_00008320_Poly *m_c;  // +0xc, 2 fn, slots called 0x4
    void * m_10;  // +0x10, 2 fn
};

// 32-bit layout: at least 0x14 bytes (highest member seen); allocation sites disagree or are absent
#endif
