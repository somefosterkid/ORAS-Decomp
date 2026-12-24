//! 0x0031D174 sub_main_0031D174
#include "nw_gfx_SceneNode_g6t888.h"

// Accept of one scene node class: its own visitor method (slot 3), then the children
extern "C" void sub_main_0031D174(nw::gfx::SceneNode *node, nw::gfx::ISceneVisitor *visitor)
{
    visitor->Visit3(node);
    nw::gfx::AcceptChildren(node, visitor);
}
