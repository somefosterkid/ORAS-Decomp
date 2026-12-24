//@flags: O2
//! 0x004C93F4 sub_main_004C93F4
#include "types.h"
#include "Unk_KeyLerp.h"
#include "main/Unk_004C93F4.h"

extern "C" f32 sub_main_004BC03C(Unk_KeyAnim *anim, f32 time);
extern "C" Unk_005A4700 data_005A4700;

static __forceinline void EvaluateComponent(const Unk_004C93F4_Member *member, s32 i, u32 absent, u32 constant,
                                            u32 bit, f32 *out, u32 *flags, f32 frame)
{
    if (member->m_8 & absent) {
        *flags &= ~bit;
    } else {
        if (member->m_8 & constant) {
            out[i] = member->m_c[i].m_constant;
        } else {
            out[i] = sub_main_004BC03C(member->m_c[i].m_curve, frame);
        }
        *flags |= bit;
    }
}

//! 0x004C93F4 sub_main_004C93F4
extern "C" s32 sub_main_004C93F4(Unk_004C93F4_Anim *anim, s32 index, f32 *out, u32 *flags, f32 frame)
{
    const u32 constant0 = data_005A4700.m_25c[0];
    const u32 absent0 = data_005A4700.m_250[0];
    const u32 constant1 = data_005A4700.m_25c[1];
    const u32 constant2 = data_005A4700.m_25c[2];
    const u32 absent1 = data_005A4700.m_250[1];
    const u32 absent2 = data_005A4700.m_250[2];
    if (index >= 0 && anim->m_c->m_10 > (u32)index) {
        const Unk_004C93F4_Member *member = anim->m_c->m_c[index];
        EvaluateComponent(member, 0, absent0, constant0, 1, out, flags, frame);
        EvaluateComponent(member, 1, absent1, constant1, 2, out, flags, frame);
        EvaluateComponent(member, 2, absent2, constant2, 4, out, flags, frame);
    } else {
        *flags &= ~7;
    }
    return (*flags & 7) != 0;
}
