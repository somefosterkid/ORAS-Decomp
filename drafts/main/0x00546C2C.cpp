//@flags: fpreg
//! 0x00546C2C sub_main_00546C2C
#include "types.h"
#include "Unk_FloatCurve.h"
#include "main/Unk_main_0054BFEC.h"

static inline const Unk_CurveKeyUnified96* FindKey(const Unk_FloatCurve<Unk_CurveKeyUnified96>* curve, const Unk_CurveKeyUnified96* last, f32 frame) {
    const Unk_CurveKeyUnified96* k = curve->First();
    if (k->frame > frame) {
        return k;
    }
    if (last->frame <= frame) {
        return last;
    }
    k = &curve->keys[(u32)(curve->inverseDuration * ((f32)(curve->keyCount - 1) * frame))];
    if (k->frame > frame) {
        do {
            --k;
        } while (k->frame > frame);
    } else {
        do {
            ++k;
        } while (k->frame <= frame);
        --k;
    }
    return k;
}

extern "C" f32 sub_main_00546C2C(const Unk_FloatCurve<Unk_CurveKeyUnified96>* curve, f32 frame) {
    const Unk_CurveKeyUnified96* last = curve->Last();
    const Unk_CurveKeyUnified96* k = FindKey(curve, last, frame);
    f32 f0 = k->frame;
    if (f0 == frame || k == last) {
        return k->value;
    }
    const Unk_CurveKeyUnified96* n = k + 1;
    const Unk_CurveKeyUnified96 * arg1_3 = n;
    return sub_main_002DB430(k->value, k->slope, n->value, arg1_3->slope, frame - f0, n->frame - f0);
}
