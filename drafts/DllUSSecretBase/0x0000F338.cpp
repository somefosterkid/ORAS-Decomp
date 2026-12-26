#include "DllUSSecretBase/SecretBaseSlope.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_flow_00008FEC_A1.h"

extern "C" f32 *sub_DllUSSecretBase_00008FEC(Unk_DllUSSecretBase_vtable_00012344 *self, Unk_DllUSSecretBase_flow_00008FEC_A1 *out);
extern const SBTileCell data_DllUSSecretBase_00011124[2][3];

//! DllUSSecretBase:0x0000F338 sub_DllUSSecretBase_0000F338
static __forceinline f32 Piece1(Vec3 *pNormal) { return 1.0f / sqrtf(pNormal->x * pNormal->x + pNormal->y * pNormal->y + pNormal->z * pNormal->z); }
static __forceinline void Piece2(Vec3 *pNormal, f32 invLen) { pNormal -> y = pNormal -> y * invLen ; pNormal -> z = pNormal -> z * invLen ; pNormal -> x = pNormal -> x * invLen ; }
extern "C" s32 sub_DllUSSecretBase_0000F338(Unk_DllUSSecretBase_vtable_00012344 *self, Vec3 *pos, s32 arg2, s32 arg3, f32 *pHeight, Vec3 *pNormal)
{
    s32 kept1 = 0;
    u32 tx = kept1;
    s32 ty = kept1;
    sub_DllUSSecretBase_00006E00(self, arg2, arg3, &tx, &ty);
    SBGoodsDir(self);
    if (tx >= 3 || ty < 0 || ty >= 2) {
        sub_DllUSSecretBase_000001B0(kept1, kept1, kept1);
        return 0;
    }
    if (data_DllUSSecretBase_00011124[ty][tx].m_kind != 0) {
        return 0;
    }
    Vec3 local = *pos;
    sub_DllUSSecretBase_00006D1C(self, pos, &local);
    f32 k = 9.0f;
    local.x = local.x + k - (f32)(s32)(tx * 18);
    local.z = local.z + 9.0f - (f32)(ty * 18);
    const SBSlopeGrid *g = &data_DllUSSecretBase_00000354[ty];
    Vec3 e1, e2;
    const Vec3 *list1 = g->m_p;
    SBVecSub(&e1, &g->m_p[1], &list1[0]);
    SBVecSub(&e2, &g->m_p[2], &g->m_p[1]);
    nw::math::VEC3Cross(pNormal, &e1, &e2);
    f32 invLen = Piece1(pNormal);
    Piece2(pNormal, invLen);
    Vec3 p0;
    p0.x = g->m_p[0].x;
    Unk_DllUSSecretBase_vtable_00012344 * self_in = self;
    f32 h = -(local.x * pNormal->x) - local.z * pNormal->z;
    h += nw::math::VEC3Dot(&p0, pNormal);
    h /= pNormal->y;
    Unk_DllUSSecretBase_flow_00008FEC_A1 base;
    sub_DllUSSecretBase_00008FEC(self_in, &base);
    *pHeight = base.m_4 + h;
    return 1;
}
