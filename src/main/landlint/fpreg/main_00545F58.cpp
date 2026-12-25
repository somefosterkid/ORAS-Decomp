//@flags: fpreg
//! 0x00545F58 sub_main_00545F58
#include "Unk_FloatCurve.h"

typedef Unk_CurveKeyUnified96 Key;
typedef Unk_FloatCurve<Key> Curve;

static __forceinline const Key* FindKey(const Curve* curve, f32 frame) {
    f32 time = frame;  // needed for the match
    const Key* key = curve->First();
    if (key->frame > frame) {
        return key;
    }
    key = curve->Last();
    if (key->frame <= time) {
        return key;
    }
    key = &curve->First()[(u32)(curve->inverseDuration * ((f32)(s32)(curve->keyCount - 1) * time))];
    if (key->frame > frame) {
        do {
            --key;
        } while (key->frame > frame);
    } else {
        do {
            ++key;
        } while (key->frame <= frame);
        --key;
    }
    return key;
}
extern "C" f32 sub_main_00545F58(const Curve* curve, f32 frame) {
    return FindKey(curve, frame)->Value(curve);
}
