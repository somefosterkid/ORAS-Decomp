//@flags: fpreg
//! 0x002F906C sub_main_002F906C
#include "types.h"
#include "nw_gfx_SceneTraverser.h"
extern "C" void sub_main_002F906C(nw::gfx::SceneTraverser *self, nw::gfx::SceneNode *node) {
    nw::gfx::PushAllNode(self->m_Lists, node);
    nw::gfx::PushNode<1>(self->m_Lists, node);
}
