//@flags: fpreg
//! 0x003375C4 sub_main_003375C4
#include "types.h"
#include "main/Unk_Anim_003375C4.h"

extern "C" void sub_main_002DB620(Unk_Mtx34_003375C4 *out, const Unk_Quat_003375C4 *q, s32 flag);
extern "C" f32 sub_main_00337A90(const Unk_Anim_003375C4 *anim, f32 frame);

static __forceinline void CopyQuat(Unk_Quat_003375C4 *out, const Unk_Quat_003375C4 &a)
{
    out->x = a.x;
    out->y = a.y;
    out->z = a.z;
    out->w = a.w;
}

static __forceinline void LerpQuat(Unk_Quat_003375C4 *out, const Unk_Quat_003375C4 &a, const Unk_Quat_003375C4 &b, f32 t)
{
    f32 ax = a.x;
    f32 ay = a.y;
    f32 aw = a.w;
    f32 y = ay + t * (b.y - ay);
    f32 z = ((f32) (a.z)) + t * (b.z - ((f32) (a.z)));
    f32 aw_in = aw;
    f32 w = aw_in + t * (b.w - aw_in);
    out->x = ((f32) (ax + t * (b.x - ax)));
    out->y = y;
    out->z = z;
    out->w = w;
}

extern "C" void sub_main_003375C4(Unk_Mtx34_003375C4 *out, u32 *flags, const Unk_Anim_003375C4 *anim, f32 frame)
{
    Unk_Mtx34_003375C4 mtx;
    f32 f = sub_main_00337A90(anim, frame);
    if (anim->m_flags & 1) {
        f = anim->m_00;
    }
    u32 index = (u32)f;
    const Unk_Key_003375C4 *key = &anim->m_keys[index];
    f32 t = f - (f32)index;
    if (t == 0.0f) {
        Unk_Quat_003375C4 q;
        CopyQuat(&q, key->m_value);
        sub_main_002DB620(&mtx, &q, 1);
        *flags |= key->m_flags;
    } else if (anim->m_04 == f) {
        Unk_Quat_003375C4 q;
        index++;
        const Unk_Key_003375C4 *last = &anim->m_keys[index];
        CopyQuat(&q, last->m_value);
        sub_main_002DB620(&mtx, &q, 1);
        *flags |= last->m_flags;
    } else {
        Unk_Quat_003375C4 q;
        u32 nextIndex = (u32)sub_main_00337A90(anim, f + 1.0f);
        f32 blend = t;
        const Unk_Key_003375C4 *next = &anim->m_keys[nextIndex];
        LerpQuat(&q, key->m_value, next->m_value, blend);
        Unk_Mtx34_003375C4 *mtx_at = &mtx;
        sub_main_002DB620(mtx_at, &q, 1);
        u32 keyFlags = key->m_flags;
        *flags = (keyFlags & next->m_flags) | *flags;
    }
    out->m[0][0] = mtx.m[0][0];
    out->m[0][1] = mtx.m[0][1];
    out->m[0][2] = mtx.m[0][2];
    out->m[1][0] = mtx.m[1][0];
    out->m[1][1] = mtx.m[1][1];
    out->m[1][2] = mtx.m[1][2];
    out->m[2][0] = mtx.m[2][0];
    out->m[2][1] = mtx.m[2][1];
    out->m[2][2] = mtx.m[2][2];
}
