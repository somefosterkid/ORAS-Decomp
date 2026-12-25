#include "DllUSSecretBase/SecretBaseSlope.h"

extern const SBTileCell data_DllUSSecretBase_000110E4[2][4];

//! DllUSSecretBase:0x0000F95C sub_DllUSSecretBase_0000F95C
extern "C" s32 sub_DllUSSecretBase_0000F95C(Unk_DllUSSecretBase_vtable_00012344 *self, Vec3 *pos, s32 arg2, s32 arg3, f32 *pHeight, Vec3 *pNormal)
{
    u32 tx = 0;
    s32 ty = 0;
    sub_DllUSSecretBase_00006E00(self, arg2, arg3, &tx, &ty);
    u8 dir;
    if (self->m_18 < 8) {
        u8 kind = self->m_18;
        dir = data_DllUSSecretBase_0001100E[kind];
    } else {
        sub_DllUSSecretBase_000001B0(0, 0, 0);
        dir = 1;
    }
    if (tx >= 4 || ty < 0 || ty >= 2) {
        sub_DllUSSecretBase_000001B0(0, 0, 0);
        return 0;
    }
    switch (data_DllUSSecretBase_000110E4[ty][tx].m_kind) {
    case 0:
        {
            Vec3 local = *pos;
            Vec3 n;
            sub_DllUSSecretBase_00006D1C(self, pos, &local);
            local.x = local.x + 9.0f - (f32)(s32)(tx * 18);
            f32 val = (f32)(ty * 18);
            local.z = local.z + 9.0f - val;
            const SBSlopeGrid *g = &data_DllUSSecretBase_00000180[ty];
            Vec3 e1, e2;
            SBVecSub(&e1, &g->m_p[1], &g->m_p[0]);
            SBVecSub(&e2, &g->m_p[2], &g->m_p[1]);
            nw::math::VEC3Cross(&n, &e1, &e2);
            Vec3 *n_at = &n;
            nw::math::VEC3Normalize(n_at, n_at);
            f32 h = (-(n.x * local.x) - n.z * local.z + nw::math::VEC3Dot(n_at, &g->m_p[0])) / n.y;
            Mtx33f rot;
            SBRotY(&rot, -((f32)sub_DllUSSecretBase_00000180(1, dir) * 45.0f) * (3.1415927f / 180.0f) * (128.0f / 3.1415927f));
            sub_00195BC0(n_at, &rot, n_at);
            *pNormal = n;
            *pHeight += h;
            return 1;
        }
    case 1:
        *pHeight += 18.0f;
        return 1;
    default:
        return 0;
    }
}
