//@flags: fpreg
//! 0x0031C55C sub_main_0031C55C
#include "types.h"
#include "nw_gfx_SceneNode_g6t888.h"
#include "main/sub_main_0031C7E4.h"
#include "main/sub_main_0031CBEC.h"
#include "main/sub_main_0031CD3C.h"
extern "C" s32 sub_main_0031C55C(nw::gfx::SceneNode *arg0, nw::os::IAllocator *arg1, s32 arg2) {
    nw::gfx::Result result;
    result |= sub_main_0031C7E4(arg0, arg1, arg2);
    if (result.IsFailure()) return result.m_Code;
    arg0->m_Children.m_Owner = arg0;
    result |= sub_main_0031CBEC(arg0, arg1);
    if (result.IsFailure()) return result.m_Code;
    result |= sub_main_0031CD3C(arg0, arg1);
    return result.m_Code;
}
