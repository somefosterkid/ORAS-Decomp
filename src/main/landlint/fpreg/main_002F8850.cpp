//@flags: fpreg
//! 0x002F8850 sub_main_002F8850
#include "types.h"
#include "nw_gfx_SceneTraverser.h"
static __forceinline void PushList(nw::gfx::SceneNodeLists *lists, nw::gfx::SceneNode *node) { nw::gfx::PushNode<11>(lists, node); }
extern "C" void sub_main_002F8850(nw::gfx::SceneTraverser *self, nw::gfx::SceneNode *node) {
    if (node->m_Parent != 0) {
        node->m_BranchFlags = node->m_Parent->m_BranchFlags;
    }
    nw::gfx::PushAllNode(self->m_Lists, node);
    PushList(self->m_Lists, node);
}
