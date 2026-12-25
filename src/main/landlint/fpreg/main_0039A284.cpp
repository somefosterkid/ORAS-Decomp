//@flags: fpreg
//! 0x0039A284 sub_main_0039A284
#include "types.h"
#include "main/H3dModel.h"
#include "Unk_ResNameSet_g6t1366.h"
static __forceinline s32 FindIndex(Unk_H3dAnim_Res *res, const char *code)
{
    if (res->m_40 != 0) {
        Unk_H3dAnim_Block *block = res->m_40->m_30;
        s32 i = sub_main_004B9FBC(block->m_4, code, sub_main_002FF220(code));
        if (i != 0xFFFF)
            return i;
    }
    return -1;
}

//softfp-evidence: 0x0039A284 loads its float argument from the caller stack (vldr s16, [sp, #0x34])
extern "C" __softfp void sub_main_0039A284(gfl::grp::g3d::H3dModel *self, s32 a, s32 b, Unk_H3dAnim_Res *res, const char *code, f32 value)
{
    s32 index = FindIndex(res, code);
    Unk_H3dAnim_Play play = { index, value };
    self->vf4(a, b, res, play);
}
