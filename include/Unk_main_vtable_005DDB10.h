// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); edited by hand since (g6t2639), do not re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DDB10_H
#define INCLUDE_UNK_MAIN_VTABLE_005DDB10_H

#include "types.h"
#include "gfl_anim_ReleaseAnimation.h"
#include "main/Unk_main_AnimSource.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DDB10_Poly {
    virtual ~Unk_main_vtable_005DDB10_Poly();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    nw::os::IAllocator *m_Allocator;  // +0x4
    u8 unk_8[0xc];
    s32 *m_14;  // +0x14, one value per source of the slot
};

// module code.bin; vtable of 4 slots
// RTTI: ...::AnimationSlot
class Unk_main_vtable_005DDB10 {
public:
    Unk_main_vtable_005DDB10();  // ctor code.bin:003790B8
    virtual ~Unk_main_vtable_005DDB10();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    u16 m_4;  // +0x4, 1 fn
    s16 m_6;  // +0x6, 5 fn
    u8 m_8;  // +0x8, 4 fn
    u8 unk_9[0x3];
    u32 m_c;  // +0xc, 1 fn
    Unk_main_AnimSource *m_10;  // +0x10, 5 fn
    u32 m_14;  // +0x14, 5 fn
    Unk_main_AnimSource **m_18;  // +0x18, 5 fn
    Unk_main_vtable_005DDB10_Poly *m_1c;  // +0x1c, 5 fn, slots called 0x0,0x10
    u32 m_20;  // +0x20, 4 fn
};

// 32-bit layout: at least 0x24 bytes (highest member seen); allocation sites disagree or are absent
#endif
