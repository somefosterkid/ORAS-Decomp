//! 0x004B78D0 sub_main_004B78D0
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "main/Unk_Transform_004B78D0.h"

extern "C" void sub_main_002DB47C(Unk_Quat_004B78D0 *out, const Unk_Transform_004B78D0 *src);
extern "C" f32 sub_main_004F34B0(f32 x);
extern "C" f32 sub_main_004F46A8(f32 x);
extern "C" void sub_main_001452B4(Unk_Transform_004B78D0 *mtx, const Unk_Transform_004B78D0 *src);

static __forceinline void Slerp(Unk_Quat_004B78D0 &out, const Unk_Quat_004B78D0 &a, const Unk_Quat_004B78D0 &b, f32 ratio)
{
    f32 sign = 1.0f;
    f32 dot = a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w;
    if (dot < 0.0f) {
        dot = -dot;
        sign = -1.0f;
    }
    f32 k0;
    f32 k1;
    if (dot > 0.99999f) {
        k0 = 1.0f - ratio;
        k1 = sign * ratio;
    } else {
        f32 theta = sub_main_004F34B0(dot);
        f32 sinTheta = sub_main_004F46A8(theta);
        k0 = sub_main_004F46A8((1.0f - ratio) * theta) / sinTheta;
        k1 = sub_main_004F46A8(ratio * theta) / sinTheta * sign;
    }
    f32 k0_in = k0;
    out.Set(a.x * k0_in + k1 * b.x, a.y * k0_in + k1 * b.y, a.z * k0_in + k1 * b.z, a.w * k0_in + k1 * b.w);
}

extern "C" void sub_main_004B78D0(s32 unused, Unk_Transform_004B78D0 *dst, const Unk_Transform_004B78D0 *src, f32 weight)
{
    Unk_Transform_004B78D0 * dst_l = dst;
    Unk_Transform_004B78D0 *dst_s = dst_l;
    if (weight != -1.0f) {
        f32 &total = dst_l->m[1][1];
        {
            Unk_Quat_004B78D0 q;
            const Unk_Transform_004B78D0 * src_in = src;
            if (nw::ut::CheckFlag<u32>(src_in->flags, 0x40000000U)) {
                q.Set(src_in->m[0][0], src_in->m[0][1], src_in->m[0][2], src_in->m[1][0]);
            } else {
                sub_main_002DB47C(&q, src_in);
            }
            {
                Unk_Quat_004B78D0 r;
                if (nw::ut::CheckFlag<u32>(dst_l->flags, 0x10U)) {
                    total = weight;
                    r.Set(q.x, q.y, q.z, q.w);
                    dst_l->m[0][2] = r.z;
                    dst_l->m[1][0] = r.x;
                } else {
                    Unk_Quat_004B78D0 cur;
                    cur.Set(dst_l->m[0][0], dst_l->m[0][1], dst_l->m[0][2], dst_s->m[1][0]);
                    f32 sum = total + weight;
                    total = sum;
                    {
                        f32 ratio = (sum != 0.0f) ? weight / sum : 0.0f;
                        {
                            f32 sign = 1.0f;
                            f32 dot = cur.x * q.x + cur.y * q.y + cur.z * q.z + cur.w * q.w;
                            if (dot < 0.0f) {
                                dot = -dot;
                                sign = -1.0f;
                            }
                            f32 k0;
                            f32 k1;
                            if (dot > 0.99999f) {
                                k0 = 1.0f - ratio;
                                k1 = ratio * sign;
                            } else {
                                f32 theta = sub_main_004F34B0(dot);
                                f32 sinTheta = sub_main_004F46A8(theta);
                                k0 = sub_main_004F46A8((1.0f - ratio) * theta) / sinTheta;
                                k1 = sub_main_004F46A8(theta * ratio) / sinTheta * sign;
                            }
                            f32 k0_in = k0;
                            r.Set(cur.x * k0_in + k1 * q.x, cur.y * k0_in + k1 * q.y, cur.z * k0_in + k1 * q.z, cur.w * k0_in + k1 * q.w);
                        }
                    }
                    dst_s->m[0][2] = r.z;
                    dst_s->m[1][0] = r.w;
                }
                dst_s->m[0][0] = r.x;
                dst_s->m[0][1] = r.y;
            }
        }
        dst_s->flags &= ~0x10;
        sub_main_001452B4(dst_s, dst_s);
        dst_s->flags |= 0x800;
    }
}
