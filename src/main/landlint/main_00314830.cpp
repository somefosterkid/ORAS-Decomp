//! 0x00314830 sub_main_00314830
#include "nw_gfx_SceneNode_g6t888.h"

// Accept of one scene node class: its own visitor method (slot 6), then the children
extern "C" void sub_main_00314830(nw::gfx::SceneNode *node, nw::gfx::ISceneVisitor *visitor)
{
    visitor->Visit6(node);
    nw::gfx::AcceptChildren(node, visitor);
}
