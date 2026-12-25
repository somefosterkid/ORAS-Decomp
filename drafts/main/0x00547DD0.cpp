//@flags: fpreg
//! 0x00547DD0 sub_main_00547DD0
#include "types.h"
#include "nw_CurveSegment.h"
#include "proto/sub_main_004F42B0.h"

typedef nw_Curve<nw_CurveKey32> Curve;
typedef nw_CurveSegment<nw_CurveKey32> Segment;

static inline f32 KeyFrame(const nw_CurveKey32* k, f32 frameScale) {
    return k->m_frame * frameScale;
}

static inline f32 KeyValue(const Curve *const &p, const nw_CurveKey32* k) {
    f32 scale = p->m_scale;
    f32 offset = p->m_offset;
    return k->m_value * scale + offset;
}

static inline void SetCubic(Segment* seg, f32 t0, f32 t1, f32 v0, f32 v1, f32 slope0, f32 slope1) {
    f32 t0_in = t0;
    seg->m_start = t0_in;
    seg->m_end = t1;
    f32 dt = t1 - t0_in;
    f32 dv = v0 - v1;
    f32 inv = 1.0f / dt;
    seg->m_coef[0] = v0;
    seg->m_coef[1] = slope0;
    seg->m_coef[2] = (dt * -2.0f * slope0 - dv * 3.0f - dt * slope1) * (inv * inv);
    seg->m_coef[3] = (dv * 2.0f + dt * slope0 + dt * slope1) * (inv * inv * inv);
}

static inline const nw_CurveKey32* GuessKey(const Curve *const &p, f32 t) {
    return &p->m_keys[(u32)(p->m_invDuration * ((f32)(p->m_count - 1) * t))];
}

extern "C" void sub_main_00547DD0(const nw_Curve<nw_CurveKey32>* p, nw_CurveSegment<nw_CurveKey32>* seg, f32 t) {
    f32 base = 0.0f;
    bool mirrored = false;
    u32 frame = (u32)(t / p->m_frameScale);
    const nw_CurveKey32* last = p->m_keys + p->m_count - 1;
    const nw_CurveKey32* first = p->m_keys;
    if (t < 0.0f || last->m_frame <= frame) {
        u8 repeat = t < 0.0f ? p->m_preRepeat : p->m_postRepeat;
        if (repeat == 0) {
            if (t < 0.0f) {
                f32 v = KeyValue(p, first);
                seg->m_key = first;
                seg->m_repeat = -1;
                seg->SetStep(-3.4028235e38f, p->m_startFrame, v);
            } else {
                f32 start = KeyFrame(last, p->m_frameScale) + p->m_startFrame;
                f32 v = KeyValue(p, last);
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
    const nw_CurveKey32* k = seg->m_key;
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
        const nw_CurveKey32* n = k - 1;
        f32 t0 = base - KeyFrame(k, p->m_frameScale) + p->m_startFrame;
        f32 t1 = base - KeyFrame(n, p->m_frameScale) + p->m_startFrame;
        seg->m_key = n;
        switch (p->m_interp) {
        case 0:
            seg->SetStep(t0, t1, KeyValue(p, k));
            break;
        case 1:
            seg->SetLinear(t0, t1, KeyValue(p, k), KeyValue(p, n));
            break;
        case 2:
            SetCubic(seg, t0, t1, KeyValue(p, k), KeyValue(p, n), -0.0f, -0.0f);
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
        const nw_CurveKey32* n = k + 1;
        f32 t0 = KeyFrame(k, p->m_frameScale) + p->m_startFrame + base;
        f32 t1 = KeyFrame(n, p->m_frameScale) + p->m_startFrame + base;
        seg->m_key = n;
        switch (p->m_interp) {
        case 0:
            seg->SetStep(t0, t1, KeyValue(p, k));
            break;
        case 1:
            seg->SetLinear(t0, t1, KeyValue(p, k), KeyValue(p, n));
            break;
        case 2:
            SetCubic(seg, t0, t1, KeyValue(p, k), KeyValue(p, n), 0.0f, 0.0f);
            break;
        }
    }
}
