//@flags: O2
//~ 0x004C964C sub_main_004C964C
#include "types.h"
#include "Unk_KeyLerp.h"
#include "main/Unk_ResVec3Anim.h"

extern "C" f32 sub_main_004BC03C(Unk_KeyAnim *anim, f32 time);

static __forceinline void EvalElem(f32 *out, u32 *result, const Unk_ResVec3Anim *member, s32 i,
                                   u32 notExist, u32 constant, u32 bit, f32 time) {
    u32 flags = member->m_flags;
    if (flags & notExist) {
        *result &= ~bit;
    } else {
        if ((flags & constant)) {
            *out = member->m_elem[i].m_value;
        } else {
            *out = sub_main_004BC03C(member->m_elem[i].m_anim, time);
        }
        *result |= bit;
    }
}

extern "C" s32 sub_main_004C964C(Unk_ResVec3AnimGroup *group, s32 index, f32 *out, u32 *result, f32 time) {
    const u32 constantX = data_005A4700.m_constant.x;
    const u32 constantY = data_005A4700.m_constant.y;
    const u32 constantZ = data_005A4700.m_constant.z;
    const u32 notExistX = data_005A4700.m_notExist.x;
    const u32 notExistY = data_005A4700.m_notExist.y;
    const u32 notExistZ = data_005A4700.m_notExist.z;
    if (index >= 0 && group->m_c->m_count > (u32)index) {
        const Unk_ResVec3Anim *member = group->m_c->m_members[index];
        EvalElem(&out[0], result, member, 0, notExistX, constantX, 1, time);
        EvalElem(&out[1], result, member, 1, notExistY, constantY, 2, time);
        EvalElem(&out[2], result, member, 2, notExistZ, constantZ, 4, time);
    } else {
        *result &= ~7;
    }
    return (*result & 7) != 0;
}
