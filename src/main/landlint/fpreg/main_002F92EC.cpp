//@flags: fpreg
//! 0x002F92EC sub_main_002F92EC
#include "types.h"
#include "nw_gfx_SceneTraverser.h"
extern "C" void sub_main_002F92EC(nw::gfx::SceneTraverser *self, nw::gfx::SceneNode *node) {
    nw::gfx::PushAllNode(self->m_Lists, node);
    nw::gfx::PushNode<12>(self->m_Lists, node);
}
