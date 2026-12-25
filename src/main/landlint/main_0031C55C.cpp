//@flags: fpreg
//! 0x0031C55C sub_main_0031C55C
#include "types.h"
#include "nw_gfx_SceneNode_g6t888.h"
#include "main/sub_main_0031C7E4.h"
#include "main/sub_main_0031CBEC.h"
#include "main/sub_main_0031CD3C.h"
extern "C" s32 sub_main_0031C55C(nw::gfx::SceneNode *node, nw::os::IAllocator *allocator, s32 value) {
    nw::gfx::Result result;
    result |= sub_main_0031C7E4(node, allocator, value);
    if (result.IsFailure()) return result.m_Code;
    node->m_Children.m_Owner = node;
    result |= sub_main_0031CBEC(node, allocator);
    if (result.IsFailure()) return result.m_Code;
    result |= sub_main_0031CD3C(node, allocator);
    return result.m_Code;
}
