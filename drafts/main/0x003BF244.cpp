//! 0x003BF244 sub_main_003BF244
#include <math.h>
#include "types.h"
#include "MathTypes.h"
#include "Unk_SinCosPair.h"
#include "main/Unk_sub_main_003BF244.h"

extern "C" void sub_00126174(...);
extern "C" void sub_main_00164584(f32 *pSin, f32 *pCos, f32 fidx);
extern "C" void sub_main_003A885C(Mtx34 *m, const Unk_Vec_003BF244 *v, s32 flag);
extern "C" void sub_main_003A8BC0(Mtx34 *m, Unk_SinCosPair r);
extern "C" void sub_main_003AEB00(Unk_Updater_003BF244 *self, Unk_Node_003BF244 *node, s32 count);

static __forceinline void SetVec(Unk_Vec_003BF244 &d, const f32 &z, f32 y, f32 x)
{
    f32 x_in = x;
d.x = x_in;
    d.y = y;
    d.z = z;
}

static __forceinline void Part1(Unk_Node_003BF244 *node_1, Unk_Updater_003BF244 *obj1) { Unk_Node_003BF244 * arg1_1 = reinterpret_cast < Unk_Node_003BF244 * > ( reinterpret_cast < u8 * > ( node_1 ) + obj1 -> m_4c ) ; sub_main_003AEB00 ( obj1 , arg1_1 , node_1 -> m_c6 - 1 ) ; }
static inline float Sqrt(float x) { return sqrtf(x); }
extern "C" void sub_main_003BF244(Unk_Collider_003BF244 *self, Unk_Updater_003BF244 *updater, Unk_BallList_003BF244 *list)
{
    f32 cx;
    f32 cz;
    Unk_Vec_003BF244 pos[8];
    Unk_Node_003BF244 *node = self->m_0;
    Unk_Ball_003BF244 *ball = list->m_0;
    s32 count = list->m_4;
    f32 offset = self->m_8;
    self->m_e = 0;
    if (count >= 8) {
        sub_00126174("...", count);
        return;
    }
    s32 i = 0;
    while (i < count) {
        Unk_Node_003BF244 * h0 = ball->m_0;
        const Mtx34 &m = h0->m_30;
        f32 d = ball->m_8;
        SetVec(pos[i], m.m[2][3] + m.m[2][0] * d, m.m[1][3] + m.m[1][0] * d, m.m[0][3] + m.m[0][0] * d);
        i++, ball++;
    }
    f32 radius = self->m_4;
    ball = list->m_0;
    for (s32 i = 0; i < count; i++, ball++) {
        const Mtx34 &bm = ball->m_0->m_30;
        f32 ax = bm.m[0][0];
        f32 ay = bm.m[1][0];
        s32 h2 = 0;
        f32 az = bm.m[2][0];
        cx = node->m_30.m[0][3] + node->m_30.m[0][0] * offset;
        s32 h1 = 1;
        f32 cy = node->m_30.m[1][3] + offset * node->m_30.m[h1][0];
        f32 offset_in1 = offset;
        cz = node->m_30.m[2][3] + node->m_30.m[2][h2] * offset_in1;
        f32 r = ball->m_4 + radius;
        {
            f32 inv = 1.0f / Sqrt((ax * ax) + (az * az) + (ay * ay));
            az *= inv;
            f32 inv_in1 = inv;
            ay *= inv_in1;
            ax *= inv_in1;
        }
        Unk_Vec_003BF244 p = pos[i];
        f32 t = -((p.x - cx) * ax + (p.y - cy) * ay) - (p.z - cz) * az;
        Unk_Vec_003BF244 v;
        if (r * 1.5f >= fabsf(t)) {
            f32 qx = ax * t + p.x;
            f32 qy = ay * t + p.y;
            f32 qz = az * t + p.z;
            SetVec(v, cz - qz, cy - qy, cx - qx);
            f32 len = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
            if (r > len && len != 0.0f) {
                f32 k = r / len;
                v.x *= k;
                v.y *= k;
                v.z *= k;
                SetVec(v, v.z + qz, v.y + qy, v.x + qx);
                self->m_e = 1;
                Mtx34 * arg2_0 = &node->m_30;
                sub_main_003A885C(arg2_0, &v, 0);
                Unk_SinCosPair sc;
                sub_main_00164584(&sc.s, &sc.c, node->m_94 * 40.743664f);
                sub_main_003A8BC0(&node->m_30, sc);
                Part1(node, updater);
            }
        }
    }
}
