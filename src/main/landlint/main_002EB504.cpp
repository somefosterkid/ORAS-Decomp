//! 0x002EB504 sub_main_002EB504
#include "nw_gfx_SceneNode_g6t888.h"

// Accept of one scene node class: its own visitor method (slot 12), then the children
extern "C" void sub_main_002EB504(nw::gfx::SceneNode *node, nw::gfx::ISceneVisitor *visitor)
{
    visitor->Visit12(node);
    nw::gfx::AcceptChildren(node, visitor);
}
