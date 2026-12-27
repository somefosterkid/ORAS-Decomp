//@flags: fpreg
//! DllSkyTrip:0x000046E4 sub_DllSkyTrip_000046E4
#include <math.h>
#include <string.h>
#include "types.h"
#include "NwMath.h"
#include "DllSkyTrip/Unk_DllSkyTrip_Flyer.h"

extern f32 data_005A5730;

extern "C" {
f32 sub_DllSkyTrip_000002C8(f32 fidx);
f32 sub_DllSkyTrip_000002D0(f32 x);
void sub_DllSkyTrip_00000310(Mtx34 *out, const Mtx34 *m);
void sub_DllSkyTrip_00000318(Mtx34 *out, const Mtx34 *a, const Mtx34 *b);
void sub_DllSkyTrip_00000358(Mtx34 *dst, const Mtx34 *src);
void sub_DllSkyTrip_00000360(Mtx33f *out, const Mtx34 *m);
f32 sub_DllSkyTrip_00000368(f32 x);
}

static __forceinline void Mtx33ToQuat(Vec4 *q, const Mtx33f *m)
{
    f32 m00 = m->m[0][0];
    f32 m01 = m->m[0][1];
    f32 m02 = m->m[0][2];
    f32 m10 = m->m[1][0];
    f32 m11 = m->m[1][1];
    f32 m12 = m->m[1][2];
    f32 m20 = m->m[2][0];
    f32 m21 = m->m[2][1];
    f32 m22 = m->m[2][2];
    f32 trace = m00 + m11 + m22;
    if (trace > 0.0f) {
        f32 s = sqrtf(trace + 1.0f);
        q->w = s * 0.5f;
        s = 0.5f / s;
        q->x = (m21 - m12) * s;
        q->y = (m02 - m20) * s;
        q->z = (m10 - m01) * s;
    } else {
        s32 i;
        if (m11 > m00) {
            if (m22 > m11) {
                i = 2;
            } else {
                i = 1;
            }
        } else {
            if (m22 > m00) {
                i = 2;
            } else {
                i = 0;
            }
        }
        switch (i) {
        case 0:
            {
                f32 s = sqrtf(m00 - (m11 + m22) + 1.0f);
                q->x = s * 0.5f;
                if (s != 0.0f) {
                    s = 0.5f / s;
                }
                q->w = (m21 - m12) * s;
                q->y = (m01 + m10) * s;
                q->z = (m02 + m20) * s;
                break;
            }
        case 1:
            {
                f32 s = sqrtf(m11 - (m22 + m00) + 1.0f);
                q->y = s * 0.5f;
                if (s != 0.0f) {
                    s = 0.5f / s;
                }
                q->w = (m02 - m20) * s;
                q->z = (m12 + m21) * s;
                q->x = (m10 + m01) * s;
                break;
            }
        case 2:
            {
                f32 s = sqrtf(m22 - (m00 + m11) + 1.0f);
                q->z = s * 0.5f;
                if (s != 0.0f) {
                    s = 0.5f / s;
                }
                q->w = (m10 - m01) * s;
                q->x = (m20 + m02) * s;
                q->y = (m21 + m12) * s;
                break;
            }
        }
    }
}

static __forceinline void QuatSlerp(Vec4 *out, const Vec4 *a, const Vec4 *b, f32 t)
{
    f32 dot = a->x * b->x + a->y * b->y + a->z * b->z + a->w * b->w;
    f32 sign = 1.0f;
    if (dot < 0.0f) {
        dot = -dot;
        sign = -1.0f;
    }
    f32 wa, wb;
    if (dot <= 1.0f - 0.00001f) {
        f32 theta = sub_DllSkyTrip_000002D0(dot);
        f32 sn = sub_DllSkyTrip_00000368(theta);
        wa = sub_DllSkyTrip_00000368((1.0f - t) * theta) / sn;
        wb = sub_DllSkyTrip_00000368(t * theta) / sn * sign;
    } else {
        wa = 1.0f - t;
        wb = sign * t;
    }
    out->x = a->x * wa + wb * b->x;
    out->y = a->y * wa + wb * b->y;
    out->z = a->z * wa + wb * b->z;
    out->w = a->w * wa + wb * b->w;
}

static __forceinline void QuatToMtx34(Mtx34 *m, const Vec4 *q)
{
    m->m[0][3] = 0.0f;
    m->m[1][3] = 0.0f;
    m->m[2][3] = 0.0f;
    f32 s = 2.0f / (q->x * q->x + q->y * q->y + q->z * q->z + q->w * q->w);
    f32 xs = q->x * s;
    f32 ys = q->y * s;
    f32 zs = q->z * s;
    f32 xx = q->x * xs;
    f32 wx = q->w * xs;
    f32 zz = q->z * zs;
    f32 yy = q->y * ys;
    f32 wy = q->w * ys;
    f32 yz = q->y * zs;
    f32 wz = q->w * zs;
    f32 xz = q->x * zs;
    f32 xy = q->x * ys;
    m->m[0][0] = 1.0f - (yy + zz);
    m->m[0][1] = xy - wz;
    m->m[0][2] = xz + wy;
    m->m[1][0] = xy + wz;
    m->m[1][1] = 1.0f - (xx + zz);
    m->m[1][2] = yz - wx;
    m->m[2][0] = xz - wy;
    m->m[2][1] = yz + wx;
    m->m[2][2] = 1.0f - (xx + yy);
}

static __forceinline void Mtx34Set(Mtx34 *m, const Mtx33f &r, f32 x, f32 y, f32 z)
{
    m->m[0][0] = r.m[0][0];
    m->m[0][1] = r.m[0][1];
    m->m[0][2] = r.m[0][2];
    m->m[0][3] = x;
    m->m[1][0] = r.m[1][0];
    m->m[1][1] = r.m[1][1];
    m->m[1][2] = r.m[1][2];
    m->m[1][3] = y;
    m->m[2][0] = r.m[2][0];
    m->m[2][1] = r.m[2][1];
    m->m[2][2] = r.m[2][2];
    m->m[2][3] = z;
}

static __forceinline void Mtx34Slerp(Mtx34 *out, const Mtx34 *a, const Mtx34 *b, f32 t)
{
    Mtx33f srcRot;
    sub_DllSkyTrip_00000360(&srcRot, a);
    Mtx33f dstRot;
    sub_DllSkyTrip_00000360(&dstRot, b);
    Vec4 qa;
    Mtx33ToQuat(&qa, &srcRot);
    Vec4 qb;
    Mtx33ToQuat(&qb, &dstRot);
    Vec4 q;
    QuatSlerp(&q, &qa, &qb, t);
    Mtx34 rotMtx;
    QuatToMtx34(&rotMtx, &q);
    {
        Mtx33f rot;
        sub_DllSkyTrip_00000360(&rot, &rotMtx);
        f32 x = b->m[0][3] - a->m[0][3];
        f32 y = b->m[1][3] - a->m[1][3];
        x *= t;
        f32 z = b->m[2][3] - a->m[2][3];
        y *= t;
        z *= t;
        x += a->m[0][3];
        y += a->m[1][3];
        z += a->m[2][3];
        Mtx34Set(out, rot, x, y, z);
    }
}

extern "C" void sub_DllSkyTrip_000046E4(Unk_DllSkyTrip_Flyer *self)
{
    if (!self->m_79[0] && !self->m_79[1]) {
        return;
    }
    if (++self->m_7c >= self->m_80) {
        self->m_7c = self->m_80;
        for (u32 i = 0; i < 2; i++) {
            if (!self->m_79[i]) {
                s32 val = 0;
                self->m_b4[i]->Bind(self->m_15c, self->m_bc[i][self->m_84], val, 0, -1, 0);
                self->m_b4[i]->SetSpeed(0, 1.0f);
                self->m_b4[i]->SetFrame(0, self->m_b4[i ^ 1]->GetFrame(0));
            }
            self->m_79[i] = false;
        }
    }
    f32 rate = (1.0f - sub_DllSkyTrip_000002C8(NW_MATH_RAD_TO_FIDX((f32)self->m_7c / (f32)self->m_80 * data_005A5730))) * 0.5f;
    for (u32 i = 0; i < 2; i++) {
        if (self->m_79[i]) {
            s32 num;
            UsGymModel *model = self->m_b4[i];
            const Mtx34 *from = self->m_134[i];
            num = model->GetNodeNum();
            Mtx34 world;
            Mtx34 *pWorld = &world;
            model->GetWorldMtx(pWorld);
            Mtx34 inv;
            sub_DllSkyTrip_00000310(&inv, pWorld);
            s32 j = 0;
            while (j < num) {
                const Mtx34 &src = from[j];
                Mtx34 local;
                Mtx34 *pLocal = &local;
                sub_DllSkyTrip_00000358(pLocal, model->GetNodeMtx(j));
                sub_DllSkyTrip_00000318(pLocal, &inv, pLocal);
                Mtx34 res;
                Mtx34Slerp(&res, &src, pLocal, rate);
                sub_DllSkyTrip_00000318(&res, &world, &res);
                model->SetNodeMtx(j, &res);
                j++;
            }
        }
    }
}
