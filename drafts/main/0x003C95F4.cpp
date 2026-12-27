//@flags: fpreg
//! 0x003C95F4 sub_main_003C95F4
#include <math.h>
#include "types.h"
#include "main/Unk_main_flow_003C8D58_A2.h"
#include "main/Unk_RailSearch_003C95F4.h"
#include "main/RailVec3.h"

extern "C" {
s32 sub_main_003C9FC0(const RailVec3 *a, const RailVec3 *b, const RailVec3 *c, f32 *t);
void sub_main_003C9018(Unk_RailEnd_003C95F4 *a, Unk_RailEnd_003C95F4 *b, Unk_main_flow_003C8D58_A2 *c, Vec3 *pos, f32 w,
                       f32 along, f32 across, Vec3 *n0, Vec3 *n1, Vec3 *n2);
f32 sub_003D4184(f32 x);
extern f32 data_005A430C;
}

static inline f32 DistanceSq(const RailVec3 &a, const RailVec3 &b) { RailVec3 d = a - b; return RailVec3Dot(d, d); }

extern "C" s32 sub_main_003C95F4(const RailVec3 *p, Unk_RailEnd_003C95F4 *a, Unk_RailEnd_003C95F4 *b,
                                 Unk_main_flow_003C8D58_A2 *c, f32 w, Unk_RailPlace_003C95F4 *out, f32 *dist,
                                 Vec3 *n0, Vec3 *n1, Vec3 *n2) {
    f32 length = c->m_3c * w;
    f32 half = c->m_3e * w * 0.5f;
    RailVec3 pos;
    pos = *p;
    RailVec3 va(a->m_pos.x, a->m_pos.y, a->m_pos.z);
    RailVec3 vb(b->m_pos.x, b->m_pos.y, b->m_pos.z);
    f32 t;
    if (sub_main_003C9FC0(&va, &vb, &pos, &t)) {
        f32 along = length * t;
        Vec3 e0, e1, e2;
        sub_main_003C9018(a, b, c, &va, w, along, -half, &e0, &e1, &e2);
        f32 h0 = half;
        sub_main_003C9018(a, b, c, &vb, w, along, h0, &e0, &e1, &e2);
        if (isnan(va.x) || isnan(va.y) || isnan(va.z)) {
            sub_main_003C9018(a, b, c, &va, w, along, -half, &e0, &e1, &e2);
        }
        if (isnan(vb.x) || isnan(vb.y) || isnan(vb.z)) {
            sub_main_003C9018(a, b, c, &vb, w, along, half, &e0, &e1, &e2);
        }
        f32 s;
        if (!sub_main_003C9FC0(&va, &vb, &pos, &s)) {
            return 0;
        }
        f32 across = half;
        f32 margin = w * 0.25f;
        f32 best = data_005A430C;
        across = across * (s * 2.0f - 1.0f) - margin;
        across = sub_003D4184(across);
        f32 start = along - margin;
        out->m_0 = c->m_0;
        out->m_4 = c->m_10;
        out->m_along = start;
        out->m_across = across;
        f32 bestAlong = sub_003D4184(start);
        u32 n = margin;
        out->m_along = bestAlong;
        *dist = data_005A430C;
        f32 bestAcross = out->m_across;
        for (u32 i = 0; i < n * 2; i++) {
            if (out->m_along < 0.0f) {
                out->m_along += 1.0f;
                continue;
            }
            out->m_across = across;
            for (u32 j = 0; j < n * 2; j++) {
                if (out->m_across < -half) {
                    out->m_across += 1.0f;
                    continue;
                }
                Unk_RailPlace_003C95F4 * arg1_6 = out;
                sub_main_003C9018(a, b, c, &va, w, out->m_along, arg1_6->m_across, n0, n1, n2);
                f32 d = DistanceSq(va, pos);
                if (best > d) {
                    best = d;
                    bestAlong = out->m_along;
                    bestAcross = out->m_across;
                }
                f32 next = out->m_across + 1.0f;
                if (next <= half) {
                    out->m_across = next;
                } else {
                    out->m_across = half;
                }
            }
            f32 next = out->m_along + 1.0f;
            if (next <= length) {
                out->m_along = next;
            } else {
                out->m_along = length;
            }
        }
        out->m_along = bestAlong;
        out->m_across = bestAcross;
        if (best != data_005A430C) {
            *dist = sqrtf(best);
        } else {
            *dist = best;
        }
        return 1;
    }
    return 0;
}




