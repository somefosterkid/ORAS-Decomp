//@flags: fpreg
//! 0x0054A710 sub_main_0054A710
#include "types.h"
#include "nw_CurveSegment.h"
#include "proto/sub_main_004F42B0.h"

typedef nw_Curve<nw_CurveKeyFSS> Curve;
typedef nw_CurveSegment<nw_CurveKeyFSS> Segment;

static inline f32 KeyFrame(const Curve* p, const nw_CurveKeyFSS* k) {
    return k->m_frame;
}

static inline f32 KeyValue(const Curve* p, const nw_CurveKeyFSS* k) {
    return k->m_value;
}

static inline const nw_CurveKeyFSS* LastKey(const Curve* p) {
    return p->m_keys + p->m_count - 1;
}

static inline void SetCubic(Segment* seg, f32 t0, f32 t1, f32 v0, f32 v1, f32 slope0, f32 slope1) {
    seg->m_start = t0;
    seg->m_end = t1;
    f32 dt = t1 - t0;
    f32 dv = v0 - v1;
    f32 inv = 1.0f / dt;
    seg->m_coef[0] = v0;
    seg->m_coef[1] = slope0;
    seg->m_coef[2] = (dt * -2.0f * slope0 - dv * 3.0f - dt * slope1) * (inv * inv);
    f32 slope1_in = slope1;
    seg->m_coef[3] = (dv * 2.0f + dt * slope0 + dt * slope1_in) * (inv * inv * inv);
}

static inline void SetStep(Segment *const &seg, f32 t0, f32 t1, f32 v0) {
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

extern "C" void sub_main_0054A710(const nw_Curve<nw_CurveKeyFSS>* p, nw_CurveSegment<nw_CurveKeyFSS>* seg, f32 t) {
    f32 frame = t;
    const nw_CurveKeyFSS* last = LastKey(p);
    const nw_CurveKeyFSS* first = p->m_keys;
    f32 base = 0.0f;
    bool mirrored = false;
    if (t < 0.0f || last->m_frame <= frame) {
        u8 repeat = t < 0.0f ? p->m_preRepeat : p->m_postRepeat;
        if (repeat == 0) {
            if (t < 0.0f) {
                f32 v = KeyValue(p, first);
                seg->m_key = first;
                seg->m_repeat = -1;
                SetStep(seg, -3.4028235e38f, p->m_startFrame, v);
            } else {
                f32 start = KeyFrame(p, last) + p->m_startFrame;
                f32 v = KeyValue(p, last);
                seg->m_repeat = 1;
                seg->m_key = 0;
                SetStep(seg, p->m_endFrame >= start ? start : p->m_endFrame, 3.4028235e38f, v);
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
    const nw_CurveKeyFSS* k = seg->m_key;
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
        const nw_CurveKeyFSS* n = k - 1;
        f32 t0 = base - KeyFrame(p, k) + p->m_startFrame;
        f32 t1 = base - KeyFrame(p, n) + p->m_startFrame;
        seg->m_key = n;
        switch (p->m_interp) {
        case 0:
            SetStep(seg, t0, t1, KeyValue(p, k));
            break;
        case 1:
            SetLinear(seg, t0, t1, KeyValue(p, k), KeyValue(p, n));
            break;
        case 2:
            SetCubic(seg, t0, t1, KeyValue(p, k), KeyValue(p, n), -k->m_outSlope, -n->m_inSlope);
            break;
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
        const nw_CurveKeyFSS* n = k + 1;
        f32 t0 = KeyFrame(p, k) + base + p->m_startFrame;
        f32 t1 = KeyFrame(p, n) + base + p->m_startFrame;
        seg->m_key = n;
        switch (p->m_interp) {
        case 0:
            SetStep(seg, t0, t1, KeyValue(p, k));
            break;
        case 1:
            SetLinear(seg, t0, t1, KeyValue(p, k), KeyValue(p, n));
            break;
        case 2:
            SetCubic(seg, t0, t1, KeyValue(p, k), KeyValue(p, n), k->m_outSlope, n->m_inSlope);
            break;
        }
    }
}
