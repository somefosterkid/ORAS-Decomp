//! 0x002F9B00 sub_main_002F9B00
#include "nw_gfx_SceneNode_g6t888.h"

// Accept of one scene node class: its own visitor method (slot 14), then the children
extern "C" void sub_main_002F9B00(nw::gfx::SceneNode *node, nw::gfx::ISceneVisitor *visitor)
{
    visitor->Visit14(node);
    nw::gfx::AcceptChildren(node, visitor);
}
