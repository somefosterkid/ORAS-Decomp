//@flags: fpreg
//! 0x002F86EC sub_main_002F86EC
#include "types.h"
#include "nw_gfx_SceneTraverser.h"
static __forceinline void PushList(nw::gfx::SceneNodeLists *lists, nw::gfx::SceneNode *node) { nw::gfx::PushNode<4>(lists, node); }
static __forceinline void Visit(nw::gfx::SceneTraverser *self, nw::gfx::SceneNode *node) {
    nw::gfx::PushAllNode(self->m_Lists, node);
    PushList(self->m_Lists, node);
}
extern "C" void sub_main_002F86EC(nw::gfx::SceneTraverser *self, nw::gfx::SceneNode *node) {
    Visit(self, node);
    nw::gfx::PushAnimatable(self->m_Lists, node);
}
