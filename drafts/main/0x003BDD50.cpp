//@flags: fpreg
//! 0x003BDD50 sub_main_003BDD50
#include "types.h"
#include "MathTypes.h"
#include "Unk_SinCosPair.h"
#include "main/Unk_main_flow_003A84CC_A0.h"

extern "C" void sub_main_001452B4(Mtx34 *dst, const Mtx34 *src);
extern "C" void sub_main_00164584(f32 *pSin, f32 *pCos, f32 fidx);
extern "C" void sub_main_003A8C88(Mtx34 *m, f32 s, f32 c);
extern "C" void sub_main_003A8C24(Mtx34 *m, f32 s, f32 c);
extern "C" void sub_main_003A8BC0(Mtx34 *m, Unk_SinCosPair r);
extern "C" void sub_main_003A8A64(Mtx34 *out, const Mtx34 *a, const Mtx34 *b);
extern "C" f32 sub_main_004D0098(const Mtx34 *m, f32 *x, f32 *y, f32 *z);

extern "C" f32 sub_main_003BDD50(s32 unused, Unk_main_flow_003A84CC_A0 *node) {
    Vec3 rot;
    f32 z;
    f32 y;
    Mtx34 parent;
    Mtx34 *dst = &parent;
    const Mtx34 &src = node->m_b4->m_30;
    sub_main_001452B4(dst, &src);
    rot = node->m_88;
    Mtx34 *m = &parent;
    f32 cz, sz;
    f32 cy, sy;
    sub_main_00164584(&sz, &cz, rot.z * 40.743664f);
    sub_main_003A8C88(m, sz, cz);
    sub_main_00164584(&sy, &cy, rot.y * 40.743664f);
    sub_main_003A8C24(m, sy, cy);
    Unk_SinCosPair rx;
    f32 * arg1_0 = &rx.s;
    sub_main_00164584(arg1_0, &rx.c, rot.x * 40.743664f);
    sub_main_003A8BC0(m, rx);
    Mtx34 local;
    local.m[0][0] = node->m_30.m[0][0];
    local.m[0][1] = node->m_30.m[1][0];
    local.m[0][2] = node->m_30.m[2][0];
    local.m[1][0] = node->m_30.m[0][1];
    local.m[1][1] = node->m_30.m[1][1];
    local.m[1][2] = node->m_30.m[2][1];
    local.m[2][0] = node->m_30.m[0][2];
    local.m[2][1] = node->m_30.m[1][2];
    local.m[2][2] = node->m_30.m[2][2];
    sub_main_003A8A64(&local, &local, &parent);
    f32 x;
    return sub_main_004D0098(&local, &x, &y, &z);
}
