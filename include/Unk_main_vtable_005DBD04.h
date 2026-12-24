// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBD04_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBD04_H

#include "types.h"
#include <algorithm>
#include "nw_gfx_SceneNodeDtor.h"

typedef nw::gfx::ArrayBuffer<nw::gfx::SceneNodeResource *> Unk_SkeletonBuffer;

// the element functor the skeleton's buffer teardown walks its array with (names are ours)
struct Unk_SkipElement {
    void operator()(nw::gfx::SceneNodeResource *) const {}
};


// module code.bin; vtable of 13 slots
// RTTI: nw::gfx::Skeleton
//   base nw::gfx::SceneObject at +0x0
class Unk_main_vtable_005DBD04 {
public:
    virtual ~Unk_main_vtable_005DBD04();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    u8 unk_4[0x4];
    u32 m_8;  // +0x8, classgrow: game access sites
    u8 unk_C[0x4];
    Unk_SkeletonBuffer *m_10;  // +0x10
    Unk_SkeletonBuffer *m_14;  // +0x14
};

// 32-bit layout: at least 0x18 bytes (highest member seen); allocation sites disagree or are absent
#endif
