//! 0x003BE1A8 sub_main_003BE1A8
#include "types.h"
#include "main/Unk_main_flow_003A84CC_A0.h"

static __forceinline void ScaleColumns(Mtx34 *mtx, const Vec3 *s, const f32 &zz) {
    f32 y = s->y;
    f32 x = s->x;
    f32 z = zz;
    mtx->m[0][0] *= x;
    mtx->m[1][0] *= x;
    mtx->m[2][0] *= x;
    mtx->m[0][1] *= y;
    mtx->m[1][1] *= y;
    mtx->m[2][1] *= y;
    mtx->m[0][2] *= z;
    mtx->m[1][2] *= z;
    mtx->m[2][2] *= z;
}

extern "C" void sub_main_003BE1A8(Unk_JointPair003BE1A8 *pair) {
    ScaleColumns(&pair->m_8->m_30, &pair->m_c->m_94, pair->m_c->m_94.z);
}
