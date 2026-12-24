//@flags: fpreg
//! 0x00319168 _ZN24Unk_main_vtable_005DBD04D1Ev
#include "Unk_main_vtable_005DBD04.h"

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

Unk_main_vtable_005DBD04::~Unk_main_vtable_005DBD04()
{
    DestroyFirstBuffer(m_10);
    DestroyBuffer(m_14);
}
