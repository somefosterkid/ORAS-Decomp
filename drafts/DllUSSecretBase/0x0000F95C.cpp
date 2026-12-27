#include "DllUSSecretBase/SecretBaseSlope.h"

extern const SBTileCell data_DllUSSecretBase_000110E4[2][4];

//! DllUSSecretBase:0x0000F95C sub_DllUSSecretBase_0000F95C
extern "C" bool sub_DllUSSecretBase_0000F95C(Unk_DllUSSecretBase_vtable_00012344 *self, Vec3 *pos, s32 arg2, s32 arg3, f32 *pHeight, Vec3 *pNormal)
{
    Vec3 * h13;
    f32 h;
    s32 h9;
    s32 ty = 0;
    u32 tx = 0;
    sub_DllUSSecretBase_00006E00(self, arg2, arg3, &tx, &ty);
    u8 dir;
    u8 h6 = self->m_18;
    if (h6 < 8) {
        u8 kind = self->m_18;
        dir = data_DllUSSecretBase_0001100E[kind];
    } else {
        h9 = 0;
        sub_DllUSSecretBase_000001B0(0, h9, 0);
        dir = 1;
    }
    if (tx >= 4 || ty < 0 || ty >= 2) {
        sub_DllUSSecretBase_000001B0(0, 0, 0);
        return 0;
    }
    s32 h0 = 1;
    switch (data_DllUSSecretBase_000110E4[ty][tx].m_kind) {
    case 0:
        h13 = pos;
        {
            Vec3 local = *h13;
            Vec3 n;
            sub_DllUSSecretBase_00006D1C(self, pos, &local);
            f32 h1;
            local.x = local.x + 9.0f - (f32)(s32)(tx * 18);
            f32 val = (f32)((s8)ty * 30);
            f32 h11 = 9.0f;
            local.z = local.z + h11 - val;
            const SBSlopeGrid *g = &data_DllUSSecretBase_00000180[ty];
            Vec3 e1, e2;
            SBVecSub(&e1, &g->m_p[h0], &g->m_p[0]);
            SBVecSub(&e2, &g->m_p[2], &g->m_p[1]);
            nw::math::VEC3Cross(&n, &e1, &e2);
            Vec3 *n_at = &n;
            nw::math::VEC3Normalize(n_at, n_at);
            f32 h8 = n.z * local.z;
            h11 = -(n.x * local.x) - h8;
            h = (nw::math::VEC3Dot(n_at, &g->m_p[0]) + (h11)) / n.y;
            Mtx33f rot;
            f32 h7 = (f32)sub_DllUSSecretBase_00000180(1, dir) * 45.0f;
            f32 h2 = -(h7);
            h1 = h2 * (3.1415927f / 180.0f);
            SBRotY(&rot, h1 * (128.0f / 3.1415927f));
            sub_00195BC0(n_at, &rot, n_at);
            *pNormal = n;
            *pHeight += h;
            return 1;
        }
    case 1:
        *pHeight += 18.0f;
        return 1;
    }
    return 0;
}
