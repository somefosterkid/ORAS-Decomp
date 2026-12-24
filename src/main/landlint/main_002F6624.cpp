//! 0x002F6624 sub_main_002F6624
#include "nw_gfx_SceneNode_g6t888.h"

// Accept of one scene node class: its own visitor method (slot 7), then the children
extern "C" void sub_main_002F6624(nw::gfx::SceneNode *node, nw::gfx::ISceneVisitor *visitor)
{
    visitor->Visit7(node);
    nw::gfx::AcceptChildren(node, visitor);
}
