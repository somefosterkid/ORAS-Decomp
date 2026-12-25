//@flags: fpreg
//! 0x005499D0 sub_main_005499D0
#include "types.h"
#include "nw_CurveSegment.h"
#include "proto/sub_main_004F42B0.h"

typedef nw_Curve<nw_CurveKey48B> Curve;
typedef nw_CurveSegment<nw_CurveKey48B> Segment;

static inline f32 KeyFrame(const nw_CurveKey48B* k, f32 frameScale) {
    return k->m_frame * frameScale;
}

static inline f32 KeyValue(const nw_CurveKey48B *const &k, f32 scale, f32 offset) {
    return k->Value() * scale + offset;
}

static inline void SetCubic(Segment* seg, f32 t0, f32 t1, f32 v0, f32 v1, f32 slope0, f32 slope1) {
    seg->m_start = t0;
    seg->m_end = t1;
    seg->m_coef[0] = v0;
    seg->m_coef[1] = slope0;
    Segment* seg_in = seg;
    f32 dt = t1 - t0;
    f32 dv = v0 - v1;
    f32 inv = 1.0f / dt;
    seg_in->m_coef[2] = (dt * -2.0f * slope0 - dv * 3.0f - dt * slope1) * (inv * inv);
    seg_in->m_coef[3] = (dv * 2.0f + dt * slope0 + dt * slope1) * (inv * inv * inv);
}

static inline const nw_CurveKey48B* GuessKey(const Curve* p, f32 t) {
    return &p->m_keys[(u32)(p->m_invDuration * ((f32)(p->m_count - 1) * t))];
}

extern "C" void sub_main_005499D0(const nw_Curve<nw_CurveKey48B>* p, nw_CurveSegment<nw_CurveKey48B>* seg, f32 t) {
    f32 base = 0.0f;
    bool mirrored = false;
    u32 frame = (u32)(t / p->m_frameScale);
    const nw_CurveKey48B* last = p->m_keys + p->m_count - 1;
    {
        const nw_CurveKey48B* first = p->m_keys;
        const nw_CurveKey48B * last_in = last;
        if (t < 0.0f || last_in->m_frame <= frame) {
            u8 repeat = t < 0.0f ? p->m_preRepeat : p->m_postRepeat;
            if (repeat == 0) {
                if (t < 0.0f) {
                    f32 v = KeyValue(first, p->m_scale, p->m_offset);
                    seg->m_key = first;
                    seg->m_repeat = -1;
                    seg->SetStep(-3.4028235e38f, p->m_startFrame, v);
                } else {
                    f32 start = KeyFrame(last_in, p->m_frameScale) + p->m_startFrame;
                    f32 v = KeyValue(last_in, p->m_scale, p->m_offset);
                    seg->m_repeat = 1;
                    seg->m_key = 0;
                    seg->SetStep(p->m_endFrame >= start ? start : p->m_endFrame, 3.4028235e38f, v);
                }
                return;
            }
            s32 n = (s32)sub_main_004F42B0(p->m_invDuration * t);
            seg->m_repeat = n;
            if (repeat == 2 && (n & 1)) {
                mirrored = true;
                base = (p->m_endFrame - p->m_startFrame) * (f32)(n + 1);
                t = base - t;
            } else {
                base = (p->m_endFrame - p->m_startFrame) * (f32)n;
                t -= base;
            }
            frame = (u32)(t / p->m_frameScale);
        } else {
            seg->m_repeat = 0;
        }
    }
    const nw_CurveKey48B* k = seg->m_key;
    if (k == 0) {
        k = GuessKey(p, t);
    }
    if (mirrored) {
        if (k->m_frame >= frame) {
            do {
                --k;
            } while (k->m_frame >= frame);
            ++k;
        } else {
            do {
                ++k;
            } while (k->m_frame < frame);
        }
        const nw_CurveKey48B* n = k - 1;
        f32 t0 = p->m_startFrame - KeyFrame(k, p->m_frameScale);
        f32 t1 = p->m_startFrame - KeyFrame(n, p->m_frameScale);
        seg->m_key = n;
        t0 += base;
        t1 += base;
        switch (p->m_interp) {
        case 0:
            seg->SetStep(t0, t1, KeyValue(k, p->m_scale, p->m_offset));
            break;
        case 1:
            f32 t1_in = t1;
            {
                f32 v0 = KeyValue(k, p->m_scale, p->m_offset);
                f32 v1 = KeyValue(n, p->m_scale, p->m_offset);
                seg->SetLinear(t0, t1_in, v0, v1);
                break;
            }
        case 2:
            {
                f32 v0 = KeyValue(k, p->m_scale, p->m_offset);
                f32 v1 = KeyValue(n, p->m_scale, p->m_offset);
                f32 s0 = k->OutSlope() * -0.03125f;
                f32 s1 = n->InSlope() * -0.03125f;
                SetCubic(seg, t0, t1, v0, v1, s0, s1);
                break;
            }
        }
    } else {
        if (k->m_frame > frame) {
            do {
                --k;
            } while (k->m_frame > frame);
        } else {
            do {
                ++k;
            } while (k->m_frame <= frame);
            --k;
        }
        const nw_CurveKey48B* n = k + 1;
        f32 t0 = KeyFrame(k, p->m_frameScale) + p->m_startFrame;
        f32 t1 = KeyFrame(n, p->m_frameScale) + p->m_startFrame;
        f32 base_in = base;
        t0 += base_in;
        t1 += base;
        seg->m_key = n;
        switch (p->m_interp) {
        case 0:
            seg->SetStep(t0, t1, KeyValue(k, p->m_scale, p->m_offset));
            break;
        case 1:
            {
                f32 v0 = KeyValue(k, p->m_scale, p->m_offset);
                f32 v1 = KeyValue(n, p->m_scale, p->m_offset);
                seg->SetLinear(t0, t1, v0, v1);
                break;
            }
        case 2:
            {
                f32 v0 = KeyValue(k, p->m_scale, p->m_offset);
                f32 v1 = KeyValue(n, p->m_scale, p->m_offset);
                f32 s0 = k->OutSlope() * 0.03125f;
                f32 s1 = n->InSlope() * 0.03125f;
                {
    seg->m_start = t0;
    seg->m_end = t1;
    seg->m_coef[0] = v0;
    seg->m_coef[1] = s0;
    Segment* seg_in = seg;
    f32 dt = t1 - t0;
    f32 dv = v0 - v1;
    f32 inv = 1.0f / dt;
    seg_in->m_coef[2] = (dt * -2.0f * s0 - dv * 3.0f - dt * s1) * (inv * inv);
    seg_in->m_coef[3] = (dv * 2.0f + dt * s0 + dt * s1) * (inv * inv * inv);
                }
                break;
            }
        }
    }
}
