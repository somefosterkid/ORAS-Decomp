//! 0x002F153C sub_main_002F153C
#include "nw_gfx_SceneNode_g6t888.h"

// Accept of one scene node class: its own visitor method (slot 11), then the children
extern "C" void sub_main_002F153C(nw::gfx::SceneNode *node, nw::gfx::ISceneVisitor *visitor)
{
    visitor->Visit11(node);
    nw::gfx::AcceptChildren(node, visitor);
}
