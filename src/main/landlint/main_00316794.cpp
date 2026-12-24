//! 0x00316794 sub_main_00316794
#include "nw_gfx_SceneNode_g6t888.h"

// Accept of one scene node class: its own visitor method (slot 8), then the children
extern "C" void sub_main_00316794(nw::gfx::SceneNode *node, nw::gfx::ISceneVisitor *visitor)
{
    visitor->Visit8(node);
    nw::gfx::AcceptChildren(node, visitor);
}
