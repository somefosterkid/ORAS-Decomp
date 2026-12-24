//@flags: O2
//! 0x0031D134 sub_main_0031D134
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "nw_gfx_SceneNode_g6t888.h"
extern "C" void sub_main_0031D134(nw::gfx::SceneNode *node) {
    nw::gfx::SceneNode *parent = node->m_Parent;
    u32 flags = node->m_BranchFlags;
    s8 visible = node->m_Visible;
    if ((parent == 0 || nw::ut::CheckFlag<u32>(parent->m_BranchFlags, 1)) && visible != 0) {
        flags |= 1;
    } else {
        flags &= ~1;
    }
    node->m_BranchFlags = flags & ~2;
}
