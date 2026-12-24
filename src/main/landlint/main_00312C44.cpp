//! 0x00312C44 sub_main_00312C44
#include "nw_gfx_SceneNode_g6t888.h"
extern "C" void sub_main_00312C44(nw::gfx::SceneNode *node, nw::gfx::ISceneVisitor *visitor)
{
    visitor->Visit10(node);
    nw::gfx::AcceptChildren(node, visitor);
}
