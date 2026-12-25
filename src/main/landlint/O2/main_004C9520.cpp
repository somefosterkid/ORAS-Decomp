//@flags: O2
//! 0x004C9520 sub_main_004C9520
#include "types.h"
#include "main/Unk_main_004C9520.h"

extern "C" f32 sub_main_004BC03C(u32 curve, f32 frame);
extern "C" Unk_main_004C9520_Masks data_005A4700;

static __forceinline void EvaluateComponent(const Unk_main_004C9520_Member *member, s32 i, u32 absent, u32 constant,
                                            u32 bit, f32 *out, u32 *flags, f32 frame)
{
    if (member->m_flags & absent) {
        *flags &= ~bit;
    } else {
        if (member->m_flags & constant) {
            out[i] = member->m_x[i].m_value;
        } else {
            out[i] = sub_main_004BC03C(member->m_x[i].m_curve, frame);
        }
        *flags |= bit;
    }
}

extern "C" s32 sub_main_004C9520(const Unk_main_004C9520 *self, s32 index, f32 *out, u32 *flags, f32 frame)
{
    const u32 constant0 = data_005A4700.m_constant.m_x[0];
    const u32 absent0 = data_005A4700.m_ignore.m_x[0];
    const u32 constant1 = data_005A4700.m_constant.m_x[1];
    const u32 constant2 = data_005A4700.m_constant.m_x[2];
    const u32 absent1 = data_005A4700.m_ignore.m_x[1];
    const u32 absent2 = data_005A4700.m_ignore.m_x[2];
    if (index >= 0 && self->m_anim->m_count > (u32)index) {
        const Unk_main_004C9520_Member *member = self->m_anim->m_members[index];
        EvaluateComponent(member, 0, absent0, constant0, 1, out, flags, frame);
        EvaluateComponent(member, 1, absent1, constant1, 2, out, flags, frame);
        EvaluateComponent(member, 2, absent2, constant2, 4, out, flags, frame);
    } else {
        *flags &= ~7;
    }
    return (*flags & 7) != 0;
}
