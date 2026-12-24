//! 0x002FB8A0 sub_main_002FB8A0
#include "nw_gfx_SceneNode_g6t888.h"

// Accept of one scene node class: its own visitor method (slot 16), then the children
extern "C" void sub_main_002FB8A0(nw::gfx::SceneNode *node, nw::gfx::ISceneVisitor *visitor)
{
    visitor->Visit16(node);
    nw::gfx::AcceptChildren(node, visitor);
}
