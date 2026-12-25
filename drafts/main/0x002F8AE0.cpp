//@flags: fpreg
//! 0x002F8AE0 sub_main_002F8AE0
#include "types.h"
#include "nw_gfx_SceneTraverser.h"
static __forceinline void PushKind(nw::gfx::SceneNodeLists *lists, nw::gfx::SceneNode *node) { sub_main_0054104C(&nw::gfx::ArrayAt<6>(lists), &node); }
static __forceinline void PushList(nw::gfx::SceneNodeLists *lists, nw::gfx::SceneNode *node) { nw::gfx::StoreNode<10>(lists, node); }
static __forceinline void Visit(nw::gfx::SceneTraverser *self, nw::gfx::SceneNode *node) {
    nw::gfx::PushAllNode(self->m_Lists, node);
    PushKind(self->m_Lists, node);
    PushList(self->m_Lists, node);
}
extern "C" void sub_main_002F8AE0(nw::gfx::SceneTraverser *self, nw::gfx::SceneNode *node) {
    Visit(self, node);
    nw::gfx::PushAnimatable(self->m_Lists, node);
}
