//! 0x002F7AE8 sub_main_002F7AE8
#include "nw_gfx_SceneNode_g6t888.h"

// Accept of one scene node class: its own visitor method (slot 4), then the children
extern "C" void sub_main_002F7AE8(nw::gfx::SceneNode *node, nw::gfx::ISceneVisitor *visitor)
{
    visitor->Visit4(node);
    nw::gfx::AcceptChildren(node, visitor);
}
