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
    u32 h2;
    u32 tx = 0;
    s32 ty = 0;
    u8 dir = Step1(self, arg2, arg3, tx, ty);
    if (tx >= 2 || ty < 0 || ty >= 4) {
        sub_DllUSSecretBase_000001B0(0, 0, 0);
        return 0;
    }
    switch (data_DllUSSecretBase_00011104[ty][tx].m_kind) {
    case 2:
        *pHeight += 36.0f;
        return 1;
    case 0:
    case 1:
        {
            f32 h3;
            s32 h6 = 1;
            Vec3 local = *pos;
            Vec3 n;
            sub_DllUSSecretBase_00006D1C(self, pNormal, &local);
            s32 h0 = 0;
            h2 = tx * 18;
            f32 h9 = (f32)(s32)(h2);
            local.x = local.x + 9.0f - h9;
            f32 h10 = 9.0f;
            f32 h11 = local.z + h10;
            local.z = h11 - (f32)(ty * 18);
            const SBSlopeGrid *g = &data_DllUSSecretBase_000001A4[ty];
            Vec3 e1, e2;
            SBVecSub(&e1, &g->m_p[h6], &g->m_p[h0]);
            SBVecSub(&e2, &g->m_p[2], &g->m_p[1]);
            nw::math::VEC3Cross(&n, &e1, &e2);
            nw::math::VEC3Normalize(&n, &n);
            f32 h7 = n.z * local.z;
            f32 h4 = -(n.x * local.x);
            f32 h = (h4 - h7 + nw::math::VEC3Dot(&n, &g->m_p[h0])) / n.y;
            h3 = (f32)sub_DllUSSecretBase_00000180(1, dir) * 45.0f;
            f32 h8 = -(h3);
            Mtx33f rot;
            SBRotY(&rot, h8 * 0.017453292f * 40.743664f);
            sub_00195BC0(&n, &rot, &n);
            *pos = n;
            *pHeight += h;
            return 1;
        }
    }
    return 0;
}
