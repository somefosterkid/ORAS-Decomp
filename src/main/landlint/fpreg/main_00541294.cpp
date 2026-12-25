//@flags: fpreg
//! 0x00541294 sub_main_00541294
#include "types.h"
#include <new>
#include "nw_gfx_SceneTraverser.h"
extern "C" s32 sub_main_00541294(nw::ut::AllocMoveArray<nw::gfx::SceneNode *> *a, s32 capacity) {
    if (!(capacity > a->Capacity())) {
        return 1;
    }
    if (a->m_Allocator == 0 || (a->m_Size.m_Word & 0xC0000000) != (static_cast<u32>(nw::ut::ARRAY_VARIABILITY) << 30)) {
        return 0;
    }
    nw::gfx::SceneNode **elements = static_cast<nw::gfx::SceneNode **>(a->m_Allocator->Alloc(sizeof(nw::gfx::SceneNode *) * capacity, 0x20));
    if (elements == 0) {
        return 0;
    }
    s32 size = 0;
    if (a->m_Elements != a->m_End) {
        nw::ut::AllocMoveArray<nw::gfx::SceneNode *>::MoveRange(a->m_Elements, a->m_End, elements);
        size = a->Size();
    }
    if (a->m_Elements != 0) {
        a->m_Allocator->Free(a->m_Elements);
    }
    a->m_Elements = elements;
    a->m_End = elements + size;
    nw::ut::AllocMoveArray<nw::gfx::SceneNode *>::SetCapacityBits(a->m_Size.m_Word, capacity);
    return 1;
}
