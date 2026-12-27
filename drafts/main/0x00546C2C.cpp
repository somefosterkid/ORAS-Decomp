//@flags: fpregNoai
//! 0x00546C2C sub_main_00546C2C
#include "types.h"
#include "nw_HermiteInterpolate.h"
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

static inline f32 Part_sub_main_00546C2C(const Unk_CurveKeyUnified96 *h10, f32 h3, f32 h13, f32 h2, f32 h4, f32 h14) {
    f32 h9 = h10->slope;
    return sub_002DB430<f32>(h3, h9, h13, h14, h4, h2);
}
extern "C" f32 sub_main_00546C2C(const Unk_FloatCurve<Unk_CurveKeyUnified96>* curve, f32 frame) {
    f32 h3;
    f32 h1;
    const Unk_CurveKeyUnified96* last = curve->Last();
    const Unk_CurveKeyUnified96* k = FindKey(curve, last, frame);
    f32 h6 = k->frame;
    const Unk_CurveKeyUnified96 * h10 = last;
    if (h6 == frame) {
        f32 h12 = k->value;
        return h12;
    }
    if (h10 == k) {
        f32 h12 = k->value;
        return h12;
    }
    h1 = k->frame;
    h10 = k;
    h3 = h10->value;
    const Unk_CurveKeyUnified96* n = h10 + 1;
    f32 h0 = n->frame - h10->frame;
    f32 h8 = h0;
    f32 h13 = n->value;
    f32 h4 = frame - h1;
    f32 h14 = n->slope;
    return Part_sub_main_00546C2C(h10, h3, h13, h8, h4, h14);
}
