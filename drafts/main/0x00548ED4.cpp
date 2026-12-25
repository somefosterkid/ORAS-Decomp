//@flags: fpreg
//! 0x00548ED4 sub_main_00548ED4
#include "types.h"
#include "nw_CurveSegment.h"
#include "proto/sub_main_004F42B0.h"

typedef nw_Curve<nw_CurveKey48> Curve;
typedef nw_CurveSegment<nw_CurveKey48> Segment;

static inline f32 KeyFrame(const Curve* p, const nw_CurveKey48* k) {
    return k->m_frame * 0.03125f * p->m_frameScale;
}

static inline f32 KeyValue(const nw_CurveKey48* k, f32 scale, f32 offset) {
    const nw_CurveKey48* k_in = k;
    return k_in->m_value * scale + offset;
}

static inline const nw_CurveKey48* LastKey(const Curve* p) {
    return p->m_keys + p->m_count - 1;
}

static inline void SetCubic(Segment* seg, f32 t0, f32 t1, f32 v0, const f32 &v1, f32 slope0, f32 slope1) {
    seg->m_start = t0;
    seg->m_end = t1;
    f32 dt = t1 - t0;
    f32 dv = v0 - v1;
    f32 inv = 1.0f / dt;
    seg->m_coef[0] = v0;
    seg->m_coef[1] = slope0;
    seg->m_coef[2] = (dt * -2.0f * slope0 - dv * 3.0f - dt * slope1) * (inv * inv);
    seg->m_coef[3] = (dv * 2.0f + dt * slope0 + dt * slope1) * (inv * inv * inv);
}

static inline const nw_CurveKey48* GuessKey(const Curve* p, f32 t) {
    return &p->m_keys[(u32)(p->m_invDuration * ((f32)(p->m_count - 1) * t))];
}

extern "C" void sub_main_00548ED4(const nw_Curve<nw_CurveKey48>* p, nw_CurveSegment<nw_CurveKey48>* seg, f32 t) {
    bool mirrored = false;
    f32 base = 0.0f;
    u32 frame = (s32)(t / p->m_frameScale * 32.0f);
    const nw_CurveKey48* last = LastKey(p);
    const nw_CurveKey48* first = p->m_keys;
    if (t < 0.0f || last->m_frame <= frame) {
        u8 repeat = t < 0.0f ? p->m_preRepeat : p->m_postRepeat;
        if (repeat == 0) {
            if (t < 0.0f) {
                f32 v = KeyValue(first, p->m_scale, p->m_offset);
                seg->m_key = first;
                seg->m_repeat = -1;
                seg->SetStep(-3.4028235e38f, p->m_startFrame, v);
            } else {
                f32 start = KeyFrame(p, last) + p->m_startFrame;
                f32 v = KeyValue(last, p->m_scale, p->m_offset);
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
        frame = (s32)(t / p->m_frameScale * 32.0f);
    } else {
        seg->m_repeat = 0;
    }
    const nw_CurveKey48* k = seg->m_key;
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
        const nw_CurveKey48* n = k - 1;
        f32 t0 = base - KeyFrame(p, k) + p->m_startFrame;
        f32 t1 = base - KeyFrame(p, n) + p->m_startFrame;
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
                f32 s0 = k->m_slope * -0.00390625f;
                f32 s1 = n->m_slope * -0.00390625f;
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
        const nw_CurveKey48* n = k + 1;
        f32 t0 = KeyFrame(p, k) + base + p->m_startFrame;
        f32 t1 = KeyFrame(p, n) + base + p->m_startFrame;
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
                f32 s0 = k->m_slope * 0.00390625f;
                f32 s1 = n->m_slope * 0.00390625f;
                SetCubic(seg, t0, t1, v0, v1, s0, s1);
                break;
            }
        }
    }
}
