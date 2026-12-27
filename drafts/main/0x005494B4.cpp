//@flags: fpreg
//! 0x005494B4 sub_main_005494B4
#include "types.h"
#include "nw_CurveSegment.h"
#include "proto/sub_main_004F42B0.h"

typedef nw_Curve<nw_CurveKeyFS> Curve;
typedef nw_CurveSegment<nw_CurveKeyFS> Segment;

static inline f32 KeyFrame(const Curve* p, const nw_CurveKeyFS* k) {
    return k->m_frame;
}

static inline f32 KeyValue(const Curve* p, const nw_CurveKeyFS* k) {
    return k->m_value;
}

static inline const nw_CurveKeyFS* LastKey(const Curve* p) {
    return p->m_keys + p->m_count - 1;
}

static inline void SetCubic(Segment* seg, const f32 &t0, f32 t1, f32 v0, f32 v1, f32 slope0, f32 slope1) {
    f32 t1_s = t1;
    seg->m_start = t0;
    seg->m_end = t1;
    f32 dt = t1_s - t0;
    f32 dv = v0 - v1;
    f32 inv = 1.0f / dt;
    f32 dv_in = dv;
    seg->m_coef[0] = v0;
    seg->m_coef[1] = slope0;
      f32 inv2 = inv * inv;
    seg->m_coef[2] = (dt * -2.0f * slope0 - dv_in * 3.0f - dt * slope1) * (inv * inv);
    seg->m_coef[3] = (dv_in * 2.0f + dt * slope0 + dt * slope1) * (inv * inv * inv);
}

static inline void SetStep(Segment* seg, f32 v0, f32 t0, f32 t1) {
    seg->m_start = t0;
    seg->m_end = t1;
    seg->m_coef[0] = v0;
    seg->m_coef[1] = 0.0f;
    seg->m_coef[2] = 0.0f;
    seg->m_coef[3] = 0.0f;
}

static inline void SetLinear(Segment* seg, f32 t0, f32 t1, f32 v0, f32 v1) {
    seg->m_start = t0;
    seg->m_end = t1;
    seg->m_coef[0] = v0;
    seg->m_coef[1] = (v1 - v0) / (t1 - t0);
    seg->m_coef[2] = 0.0f;
    seg->m_coef[3] = 0.0f;
}

extern "C" void sub_main_005494B4(const nw_Curve<nw_CurveKeyFS>* p, nw_CurveSegment<nw_CurveKeyFS>* seg, f32 t) {
    f32 h5 = 0.0f;
    f32 frame = t;
    bool mirrored = false;
    const nw_CurveKeyFS* last = LastKey(p);
    const nw_CurveKeyFS* first = p->m_keys;
    f32 base = 0.0f;
    if (t < 0.0f || last->m_frame <= frame) {
        s32 h3 = t < h5;
        u8 repeat = h3 ? p->m_preRepeat : p->m_postRepeat;
        const nw_CurveKeyFS * h4 = last;
        if (repeat == 0) {
            if (t < h5) {
                f32 v = KeyValue(p, first);
                seg->m_key = first;
                seg->m_repeat = -1;
                SetStep(seg, v, -3.4028235e38f, p->m_startFrame);
            } else {
                f32 start = KeyFrame(p, h4) + p->m_startFrame;
                f32 v = KeyValue(p, h4);
                seg->m_repeat = 1;
                seg->m_key = 0;
                SetStep(seg, v, p->m_endFrame >= start ? start : p->m_endFrame, 3.4028235e38f);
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
        frame = t;
    } else {
        seg->m_repeat = 0;
    }
    const nw_CurveKeyFS* k = seg->m_key;
    if (k == 0) {
        k = &p->m_keys[(u32)(p->m_invDuration * ((f32)(p->m_count - 1) * t))];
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
        const nw_CurveKeyFS* n = k - 1;
        f32 t0 = p->m_startFrame - KeyFrame(p, k) + base;
        f32 t1 = p->m_startFrame - KeyFrame(p, n) + base;
        nw_CurveSegment<nw_CurveKeyFS>* h6 = seg;
        h6->m_key = n;
        switch (p->m_interp) {
        case 0:
            f32 h7 = t1;
            SetStep(h6, KeyValue(p, k), t0, h7);
            break;
        case 1:
            {
                f32 v0 = KeyValue(p, k);
                f32 v1 = KeyValue(p, n);
                SetLinear(h6, t0, t1, v0, v1);
                break;
            }
        case 2:
            {
                f32 v0 = KeyValue(p, k);
                f32 v1 = KeyValue(p, n);
                f32 s0 = -k->m_slope;
                nw_CurveSegment<nw_CurveKeyFS>* h0 = h6;
                nw_CurveSegment<nw_CurveKeyFS>* seg_in = h0;
                f32 s1 = -n->m_slope;
                {
                    seg_in->m_start = t0;
                    seg_in->m_end = t1;
                    f32 h2 = t0;
                    f32 dt = t1 - h2;
                    h2 = v0 - v1;
                    f32 inv = 1.0f / dt;
                    seg_in->m_coef[0] = v0;
                    seg_in->m_coef[1] = s0;
                    seg_in->m_coef[2] = (dt * -2.0f * s0 - h2 * 3.0f - dt * s1) * (inv * inv);
                    seg_in->m_coef[3] = (h2 * 2.0f + dt * s0 + dt * s1) * (inv * inv * inv);
                }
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
        const nw_CurveKeyFS* n = k + 1;
        f32 t0 = KeyFrame(p, k) + p->m_startFrame + base;
        const nw_CurveKeyFS * h1 = n;
        f32 t1 = KeyFrame(p, h1) + p->m_startFrame + base;
        seg->m_key = h1;
        switch (p->m_interp) {
        case 0:
            f32 h8 = t1;
            SetStep(seg, KeyValue(p, k), t0, h8);
            break;
        case 1:
            {
                f32 v0 = KeyValue(p, k);
                f32 v1 = KeyValue(p, h1);
                SetLinear(seg, t0, t1, v0, v1);
                break;
            }
        case 2:
            {
                f32 v0 = KeyValue(p, k);
                f32 v1 = KeyValue(p, h1);
                f32 s0 = k->m_slope;
                f32 s1 = h1->m_slope;
                SetCubic(seg, t0, t1, v0, v1, s0, s1);
                break;
            }
        }
    }
}
