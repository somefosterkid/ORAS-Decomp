//@flags: fpreg
//! 0x002F94DC sub_main_002F94DC
#include "types.h"
#include "nw_gfx_SceneTraverser.h"
static __forceinline void PushList(nw::gfx::SceneNodeLists *lists, nw::gfx::SceneNode *node) { nw::gfx::PushNode<5>(lists, node); }
static __forceinline void Visit(nw::gfx::SceneTraverser *self, nw::gfx::SceneNode *node) {
    nw::gfx::PushAllNode(self->m_Lists, node);
    PushList(self->m_Lists, node);
}
extern "C" void sub_main_002F94DC(nw::gfx::SceneTraverser *self, nw::gfx::SceneNode *node) {
    Visit(self, node);
    nw::gfx::PushAnimatable(self->m_Lists, node);
}
