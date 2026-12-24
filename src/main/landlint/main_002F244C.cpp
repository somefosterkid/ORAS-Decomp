//! 0x002F244C sub_main_002F244C
#include "nw_gfx_SceneNode_g6t888.h"

// Accept of one scene node class: its own visitor method (slot 17), then the children
extern "C" void sub_main_002F244C(nw::gfx::SceneNode *node, nw::gfx::ISceneVisitor *visitor)
{
    visitor->Visit17(node);
    nw::gfx::AcceptChildren(node, visitor);
}
