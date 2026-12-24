// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBDD0_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBDD0_H

#include "types.h"


// nw::lyt::AnimTransform: the abstract base (link node, resource, frame); its constructor is inline
class Unk_AnimTransformBase005DBDD0 {
public:
    Unk_AnimTransformBase005DBDD0() : m_4(0), m_8(0), m_c(0), m_10(0.0f) {}
    virtual ~Unk_AnimTransformBase005DBDD0() {}
    u32 m_4;  // +0x4, link node
    u32 m_8;  // +0x8
    void * m_c;  // +0xc, resource
    f32 m_10;  // +0x10, frame
};

// module code.bin; vtable of 9 slots
// RTTI: ...::AnimTransformBasic
//   base nw::lyt::AnimTransform at +0x0
class Unk_main_vtable_005DBDD0 : public Unk_AnimTransformBase005DBDD0 {
public:
    Unk_main_vtable_005DBDD0();  // ctor code.bin:00321940
    virtual ~Unk_main_vtable_005DBDD0();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1, u32 a2, u32 a3);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1, u32 a2, u32 a3);  // slot 6 (parameters: lower bound from code)
    virtual void vf7(u32 a1, u32 a2, u32 a3);  // slot 7 (parameters: lower bound from code)
    virtual void vf8(u32 a1, u32 a2);  // slot 8 (parameters: lower bound from code)
    void *m_14;  // +0x14, 4 fn
    void * m_18;  // +0x18, 7 fn
    u16 m_1c;  // +0x1c, 5 fn
};

// 32-bit layout: at least 0x1e bytes (highest member seen); allocation sites disagree or are absent
#endif
