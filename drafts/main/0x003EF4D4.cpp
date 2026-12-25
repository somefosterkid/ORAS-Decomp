//@flags: fpreg
//! 0x003EF4D4 sub_main_003EF4D4
#include "types.h"
#include <math.h>
#include "Vec3.h"
#include "main/Unk_main_sub_003EF4D4_Arg0.h"
#include "main/Unk_main_struct_003AA630.h"
#include "main/sub_main_001484D4.h"
#include "main/sub_main_002DC010.h"
#include "proto/sub_003EFA7C.h"
#include "proto/sub_004F34B0.h"

extern "C" void sub_00126174(...);
extern "C" void sub_main_002DAFDC(void *mtx);
extern "C" void sub_main_00164584(f32 *pSin, f32 *pCos, f32 fidx);
extern "C" void sub_main_003AA630(Unk_main_struct_003AA630 *arg0, Unk_main_struct_003AA630 *arg1, Unk_main_struct_003AA630 *arg2);
extern "C" Vec3 data_0063085C[];
extern "C" Vec3 data_00672DB8;
extern f32 data_005A5730;

static __forceinline const Vec3 &GetDir(u8 type) {
    if (type < 8) {
        return data_0063085C[type];
    }
    sub_00126174(0, 0, 0);
    return data_0063085C[1];
}

static __forceinline f32 Acos(f32 x) {
    if (x >= 1.0f) {
        return 0.0f;
    } else if (x <= -1.0f) {
        return data_005A5730;
    }
    return sub_004F34B0(x);
}

static __forceinline void SetRows(Unk_main_struct_003AA630 *m, const Vec3 &a, const Vec3 &b, const Vec3 &c) {
    f32 ax = a.x, ay = a.y, az = a.z;
    f32 cx = c.x, cy = c.y, cz = c.z;
    f32 bx = b.x, by = b.y, bz = b.z;
    m->m_0 = ax;
    m->m_4 = ay;
    m->m_8 = az;
}

static __forceinline void SetColumns(Unk_main_struct_003AA630 *m, const Vec3 &a, const Vec3 &b, const Vec3 &c) {
    m->m_0 = a.x;
    m->m_4 = b.x;
    m->m_8 = c.x;
    m->m_c = a.y;
    m->m_10 = b.y;
    m->m_14 = c.y;
    m->m_18 = a.z;
    m->m_1c = b.z;
    m->m_20 = c.z;
}

static __forceinline void SetRotY(Unk_main_struct_003AA630 *m, f32 s, f32 c) {
    m->m_8 = s;
    m->m_0 = c;
    m->m_20 = c;
    m->m_10 = 1.0f;
    m->m_18 = -s;
    m->m_4 = 0.0f;
    m->m_c = 0.0f;
    m->m_14 = 0.0f;
    m->m_1c = 0.0f;
}

extern "C" void sub_main_003EF4D4(Unk_main_sub_003EF4D4_Arg0 *self, Unk_main_struct_003AA630 *out, s32 flat) {
    if (!(self->m_0 == 0 || self->m_8 == 9 || sub_003EFA7C(self))) {
        Vec3 dir = GetDir(self->m_8);
        {
            Vec3 front = self->m_14;
            Unk_main_struct_003AA630 to;
            Vec3 up;
            if (flat != 0) {
                if (front.y != 0.0f) {
                    front.y = 0.0f;
                    sub_main_001484D4(&front, &front);
                }
                f32 dot = dir.x * front.x + dir.y * front.y + dir.z * front.z;
                if (dot > 0.999f) {
                    sub_main_002DAFDC(out);
                    return;
                }
                f32 angle = Acos(dot);
                if (dir.z * front.x - dir.x * front.z < 0.0f) {
                    angle = -angle;
                }
                f32 sc[2];
                sub_main_00164584(&sc[0], &sc[1], angle * 40.743664f);
                f32 inv = 1.0f / sqrtf(sc[0] * sc[0] + sc[1] * sc[1]);
                f32 s = sc[0] * inv;
                f32 c = sc[1] * inv;
                sc[0] = s;
                sc[1] = c;
                SetRotY(out, s, c);
            } else {
                Vec3 axis;
                Unk_main_struct_003AA630 from;
                sub_main_002DC010(&axis, &data_00672DB8, &dir);
                SetRows(&from, axis, data_00672DB8, dir);
                Vec3 side;
                Vec3 *front_at = &front;
                sub_main_002DC010(&side, &self->m_20, front_at);
                sub_main_001484D4(&side, &side);
                sub_main_002DC010(&up, front_at, &side);
                SetColumns(&to, side, up, front);
                sub_main_003AA630(out, &to, &from);
            }
        }
        return;
    }
    sub_main_002DAFDC(out);
    return;
}
