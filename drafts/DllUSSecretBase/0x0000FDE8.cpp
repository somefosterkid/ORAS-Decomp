#include "DllUSSecretBase/SecretBaseSlope.h"

extern const SBTileCell data_DllUSSecretBase_00011104[4][2];

//! DllUSSecretBase:0x0000FDE8 sub_DllUSSecretBase_0000FDE8
static __forceinline u8 Step1(Unk_DllUSSecretBase_vtable_00012344 *self, s32 arg2, u8 arg3, u32 &tx, s32 &ty) {
    sub_DllUSSecretBase_00006E00(self, arg2, arg3, &tx, &ty);
    u8 dir;
    if (self->m_18 < 8) {
        u8 kind = self->m_18;
        dir = data_DllUSSecretBase_0001100E[kind];
    } else {
        sub_DllUSSecretBase_000001B0(0, 0, 0);
        dir = 1;
    }
    return dir;
}
extern "C" s32 sub_DllUSSecretBase_0000FDE8(Unk_DllUSSecretBase_vtable_00012344 *self, Vec3 *pos, s32 arg2, s32 arg3, f32 *pHeight, Vec3 *pNormal)
{
    u32 tx = 0;
    s32 ty = 0;
    u8 dir = Step1(self, arg2, arg3, tx, ty);
    if (tx >= 2 || ty < 0 || ty >= 4) {
        sub_DllUSSecretBase_000001B0(0, 0, 0);
        return 0;
    }
    switch (data_DllUSSecretBase_00011104[ty][tx].m_kind) {
    case 0:
    case 1:
        {
            Vec3 local = *pos;
            Vec3 n;
            sub_DllUSSecretBase_00006D1C(self, pNormal, &local);
            local.x = local.x + 9.0f - (f32)(s32)(tx * 18);
            local.z = local.z + 9.0f - (f32)(ty * 18);
            const SBSlopeGrid *g = &data_DllUSSecretBase_000001A4[ty];
            Vec3 e1, e2;
            SBVecSub(&e1, &g->m_p[1], &g->m_p[0]);
            SBVecSub(&e2, &g->m_p[2], &g->m_p[1]);
            nw::math::VEC3Cross(&n, &e1, &e2);
            nw::math::VEC3Normalize(&n, &n);
            f32 h = (-(n.x * local.x) - n.z * local.z + nw::math::VEC3Dot(&n, &g->m_p[0])) / n.y;
            Mtx33f rot;
            SBRotY(&rot, -((f32)sub_DllUSSecretBase_00000180(1, dir) * 45.0f) * 0.017453292f * 40.743664f);
            sub_00195BC0(&n, &rot, &n);
            *pNormal = n;
            *pHeight += h;
            return 1;
        }
    case 2:
        *pHeight += 36.0f;
        return 1;
    default:
        return 0;
    }
}
