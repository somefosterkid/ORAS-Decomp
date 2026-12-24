//@flags: fpreg
//! 0x00406064 sub_main_00406064
#include "types.h"
#include "NwMath.h"
#include "Unk_Aim_00406064.h"
#include "main/Unk_main_flow_00405CF8_A0.h"
#include "proto/sub_001452B4.h"
#include "proto/sub_001484D4.h"
#include "proto/sub_00196048.h"
#include "proto/sub_002DC010.h"

extern "C" {
void sub_main_004063C0(Unk_main_flow_00405CF8_A0 *self, Vec3 *pos, s32 arg2, const Vec3 *from);
void sub_main_003F02AC(Vec3 *out, const Vec3 *pos, const Mtx34 *mtx);
void sub_main_003AA630(Mtx33f *out, const Mtx33f *a, const Mtx33f *b);
extern const Vec3 data_00672DAC;
}

// from + (to - from) * t
static __forceinline void Blend(Vec3 *out, const Vec3 *a, const Vec3 *b, f32 t) {
    Vec3 delta;
    nw::math::VEC3Sub(&delta, b, a);
    nw::math::VEC3Scale(&delta, &delta, t);
    nw::math::VEC3Add(out, a, &delta);
}

extern "C" void sub_main_00406064(Unk_main_flow_00405CF8_A0 *self, Unk_MtxOwner_00406064 *owner, const Mtx34 *mtx,
                                  s32 arg3, const Vec3 *from, const Unk_AimBlend_00406064 *blend) {
    const Unk_AimBlend_00406064 *info = blend;
    Vec3 pos;
    Mtx33f rot;
    pos = self->m_54;
    if (info->m_14 < 1.0f) {
        Blend(&pos, from, &self->m_54, info->m_14);
        sub_main_004063C0(self, &pos, arg3, from);
    }
    // a block of its own: the stack layout of these records
    {
        Vec3 dir;
        Vec3 side;
        Vec3 up;
        Mtx33f aim;
        Vec3 local;
        Mtx34 out;
        sub_main_003F02AC(&local, &pos, mtx);
        dir = local;
        dir.x -= self->m_44;
        dir.y -= self->m_48;
        sub_001484D4(&dir.x, &dir.x);
        sub_002DC010(&side, &dir, &data_00672DAC);
        sub_001484D4(&side.x, &side.x);
        sub_002DC010(&up, &side, &dir);
        aim.m[0][0] = up.x;
        aim.m[0][1] = side.x;
        aim.m[0][2] = dir.x;
        aim.m[1][0] = up.y;
        aim.m[1][1] = side.y;
        aim.m[1][2] = dir.y;
        aim.m[2][0] = up.z;
        aim.m[2][1] = side.z;
        aim.m[2][2] = dir.z;
        Mtx33f res;
        sub_00196048(&rot, mtx);
        sub_main_003AA630(&res, &rot, &aim);
        const Vec3 &trans = Vec3Init(mtx->m[0][3], mtx->m[1][3], mtx->m[2][3]);
        out.m[0][0] = res.m[0][0];
        out.m[0][1] = res.m[0][1];
        out.m[0][2] = res.m[0][2];
        out.m[0][3] = trans.x;
        out.m[1][0] = res.m[1][0];
        out.m[1][1] = res.m[1][1];
        out.m[1][2] = res.m[1][2];
        out.m[1][3] = trans.y;
        out.m[2][0] = res.m[2][0];
        out.m[2][1] = res.m[2][1];
        out.m[2][2] = res.m[2][2];
        out.m[2][3] = trans.z;
        Unk_MtxArray_00406064 *array = owner->m_4;
        const s32 *indexPtr = &self->m_8;
        s32 index = *indexPtr;
        sub_001452B4(&array->m_4c[index], &out);
    }
}
