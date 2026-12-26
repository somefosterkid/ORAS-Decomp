//@flags: fpregNoai
//! 0x00546F44 sub_main_00546F44
#include "types.h"
#include "nw_HermiteInterpolate.h"
#include "Unk_FloatCurve.h"

static inline const Unk_CurveKeyHermite128* FindKey(const Unk_FloatCurve<Unk_CurveKeyHermite128>* curve, f32 t) {
    const Unk_CurveKeyHermite128* k = curve->keys;
    if (k->frame > t) {
        return k;
    }
    const Unk_CurveKeyHermite128* last = curve->Last();
    if (last->frame <= t) {
        return last;
    }
    k = &curve->keys[(u32)(curve->inverseDuration * ((f32)(curve->keyCount - 1) * t))];
    if (k->frame > t) {
        do {
            --k;
        } while (k->frame > t);
    } else {
        do {
            ++k;
        } while (k->frame <= t);
        --k;
    }
    return k;
}

extern "C" f32 sub_main_00546F44(const Unk_FloatCurve<Unk_CurveKeyHermite128>* curve, f32 frame) {
    const Unk_CurveKeyHermite128* last = curve->Last();
    const Unk_CurveKeyHermite128* k = FindKey(curve, frame);
    if (k->frame == frame || k == last) {
        return k->value;
    }
    f32 value2 = k->value;
    const Unk_CurveKeyHermite128* next = k + 1;
    f32 dt = frame - k->frame;
    return sub_002DB430<f32>(value2, k->outSlope, next->value, next->inSlope, dt, ((f32) (next->frame - k->frame)));
}
