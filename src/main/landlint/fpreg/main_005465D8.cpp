//@flags: fpreg
//! 0x005465D8 sub_main_005465D8
#include "types.h"
#include "Unk_FloatCurve.h"

static inline const Unk_CurveKeyUnified96 *FindKey(const Unk_FloatCurve<Unk_CurveKeyUnified96> *curve, f32 t) {
    f32 t_s = t;
    const Unk_CurveKeyUnified96 *k = curve->First();
    if (k->frame > t_s) {
        return k;
    }
    const Unk_CurveKeyUnified96 *last = curve->Last();
    if (last->frame <= t_s) {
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

extern "C" f32 sub_main_005465D8(const Unk_FloatCurve<Unk_CurveKeyUnified96> *curve, f32 frame) {
    f32 value2 = frame;  // needed for the match
    const Unk_CurveKeyUnified96 *k = FindKey(curve, value2);
    const Unk_CurveKeyUnified96 *last = curve->Last();
    
    if ((k->frame) == frame || k == last) {
        return k->value;
    }
    const Unk_CurveKeyUnified96 *n = k + 1;
    f32 d = n->frame - (k->frame);
    f32 r = (frame - (k->frame)) / d;
    return k->value * (1.0f - r) + n->value * r;
}
