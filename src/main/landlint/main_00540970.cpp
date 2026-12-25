//! 0x00540970 sub_main_00540970
#include "nw_gfx_SceneNodeDtor.h"
static __forceinline bool Erase(nw::ut::AllocMoveArray<nw::gfx::SceneNode *> *a, nw::gfx::SceneNode *const &child) {
    nw::gfx::SceneNode **kept = std::remove(a->m_Elements, a->m_End, child);
    bool found = a->m_End != kept;
    a->m_End = kept;
    return found;
}
static __forceinline bool Ask1(bool found) {
    if (found) {
        return true;
    }
    return false;
}

extern "C" bool sub_main_00540970(nw::gfx::SceneNodeChildren *children, nw::gfx::SceneNode *child) {
    bool found = Erase(&children->m_Array, child);
    if (Ask1(found)) {
        child->m_Parent = 0;
    }
    return found;
}
