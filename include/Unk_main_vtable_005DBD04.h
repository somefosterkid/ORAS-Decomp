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

static __forceinline void DestroyFirstBuffer(Unk_SkeletonBuffer *&slot)
{
    Unk_SkeletonBuffer *buffer = slot;
    if (buffer != 0) {
        std::for_each(buffer->m_Array.m_Elements, buffer->m_Array.m_End, Unk_SkipElement());
        for (nw::gfx::SceneNodeResource **const end = buffer->m_Array.End(), **it = buffer->m_Array.Begin(); it != end; ++it) {
            nw::gfx::DestroyResource<nw::gfx::SceneNodeResource>(*it);
        }
        nw::ut::AllocMoveArray<nw::gfx::SceneNodeResource *> &a = buffer->m_Array;
        nw::gfx::SceneNodeResource **&last = a.m_End;
        nw::gfx::SceneNodeResource **elements = a.m_Elements;
        last = elements;
        nw::os::IAllocator *allocator = a.m_Allocator;
        if (allocator != 0 && elements != 0) {
            allocator->Free(elements);
        }
        buffer->m_Allocator->Free(buffer);
        slot = 0;
    }
}

static __forceinline void DestroyBuffer(Unk_SkeletonBuffer *&slot)
{
    Unk_SkeletonBuffer *buffer = slot;
    if (buffer != 0) {
        for (nw::gfx::SceneNodeResource **const end = buffer->m_Array.End(), **it = buffer->m_Array.Begin(); it != end; ++it) {
            nw::gfx::DestroyResource<nw::gfx::SceneNodeResource>(*it);
        }
        nw::ut::AllocMoveArray<nw::gfx::SceneNodeResource *> &a = buffer->m_Array;
        nw::gfx::SceneNodeResource **&last = a.m_End;
        nw::gfx::SceneNodeResource **elements = a.m_Elements;
        last = elements;
        nw::os::IAllocator *allocator = a.m_Allocator;
        if (allocator != 0 && elements != 0) {
            allocator->Free(elements);
        }
        buffer->m_Allocator->Free(buffer);
        slot = 0;
    }
}

// module code.bin; vtable of 13 slots
// RTTI: nw::gfx::Skeleton
//   base nw::gfx::SceneObject at +0x0
class Unk_main_vtable_005DBD04 {
public:
    // slots 0,1; a header function (g6t3986): its copy (code.bin 0x00319168) is a weak COMDAT, never the target of a tail call
    virtual ~Unk_main_vtable_005DBD04()
    {
        DestroyFirstBuffer(m_10);
        DestroyBuffer(m_14);
    }
    static void operator delete(void *) {}  // the allocator frees it
    virtual void *vf2();  // slot 2: the class's runtime type record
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
