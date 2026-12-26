//@flags: fpreg
//! 0x00546F44 sub_main_00546F44
#include "types.h"
#include "Unk_FloatCurve.h"

extern "C" f32 sub_main_002DB430(f32 v0, f32 m0, f32 v1, f32 m1, f32 dt, f32 len);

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
    const Unk_CurveKeyHermite128* next = k + 1;
    f32 arg1_0 = k->value;
    f32 dt = frame - k->frame;
    f32 len = next->frame - k->frame;
    return sub_main_002DB430(arg1_0, k->outSlope, next->value, next->inSlope, dt, len);
}
