//! 0x002E9C24 sub_main_002E9C24
#include "nw_gfx_SceneNode_g6t888.h"

// Accept of one scene node class: its own visitor method (slot 15), then the children
extern "C" void sub_main_002E9C24(nw::gfx::SceneNode *node, nw::gfx::ISceneVisitor *visitor)
{
    visitor->Visit15(node);
    nw::gfx::AcceptChildren(node, visitor);
}
