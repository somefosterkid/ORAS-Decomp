//! 0x002EBF90 sub_main_002EBF90
#include "nw_gfx_SceneNode_g6t888.h"

// Accept of one scene node class: its own visitor method (slot 13), then the children
extern "C" void sub_main_002EBF90(nw::gfx::SceneNode *node, nw::gfx::ISceneVisitor *visitor)
{
    visitor->Visit13(node);
    nw::gfx::AcceptChildren(node, visitor);
}
