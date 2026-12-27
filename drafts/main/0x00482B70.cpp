//@flags: fpreg
//! 0x00482B70 sub_main_00482B70
#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "main/Unk_CamFocus_00482B70.h"
#include "main/Unk_CamFocusMtx_00482B70.h"

extern "C" f32 sub_main_004CBA34(Unk_CamFocusCamera_00482B70 *camera);
extern "C" void sub_main_004CCBC8(u8 *obj, Vec3 *out, void *arg2, f32 *out18, f32 arg4, f32 *out1c, f32 *out20);
extern "C" void sub_main_004CCC80(u8 *obj, Unk_CamFocusMtx_00482B70 *out, s32 arg2, f32 arg3);
extern "C" f32 sub_main_004CC3B0(Unk_CamFocusCamera_00482B70 *camera);
extern "C" void sub_main_00164584(f32 *pSin, f32 *pCos, f32 fidx);
extern "C" void sub_main_004CBA54(Unk_CamFocusCamera_00482B70 *camera, Vec3 *position);
extern "C" void sub_main_004CBB74(Unk_CamFocusCamera_00482B70 *camera, Vec3 *target);
extern "C" void sub_main_0047F3D0(void);

static __forceinline void Subtract(Vec3 &a, const Vec3 &b)
{
    f32 x = a.x - b.x;
    f32 y = a.y - b.y;
    f32 x_in = x;
    f32 y_in = y;
    f32 z = a.z - b.z;
    a.x = x_in;
    a.y = y_in;
    f32 z_in = z;
    a.z = z_in;
}

static __forceinline f32 Length(Vec3 v)
{
    f32 xx = v.x * v.x;
    return sqrtf(xx + v.y * v.y + v.z * v.z);
}

static __forceinline f32 TanDeg(f32 deg)
{
    f32 s;
    f32 c;
    sub_main_00164584(&s, &c, deg * 0.7111111f);
    return s / c;
}

extern "C" void sub_main_00482B70(Unk_CamFocus_00482B70 * self)
{
    if (self->m_78 == 0) {
        s32 h0 = 0;
        self->m_d0 = h0;
        return;
    }
    Vec3 pos;
    switch (self->m_a0) {
    case 5:
        sub_main_004CCBC8(self->m_7c, &pos, 0, 0, 0, 0, 0);
        break;
    case 8:
        {
            Unk_CamFocusMtx_00482B70 mtx;
            sub_main_004CCC80(self->m_7c, &mtx, 0, sub_main_004CBA34(self->m_10));
            pos.x = mtx.m[0][3];
            pos.y = mtx.m[1][3];
            pos.z = mtx.m[2][3];
            break;
        }
    }
    self->m_d0 = 1;
    self->m_c0 = pos.x;
    self->m_c8 = 43.2666016f / (TanDeg(sub_main_004CC3B0(self->m_10) * 57.2957764f * 0.5f) * 2.0f);
    Vec3 eye;
    sub_main_004CBA54(self->m_10, &eye);
    Vec3 target;
    sub_main_004CBB74(self->m_10, &target);
    Subtract(eye, target);
    self->m_cc = Length(eye) * 5.0f;
    sub_main_0047F3D0();
}
