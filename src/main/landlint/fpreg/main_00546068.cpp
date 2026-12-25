//@flags: fpreg
//! 0x00546068 sub_main_00546068
#include "Unk_FloatCurve.h"
typedef Unk_CurveKeyHermite128 Key;
typedef Unk_FloatCurve<Key> Curve;
static __forceinline const Key* Find(const Curve* curve, f32 frame) {
    f32 time = frame;
    const Key* key = curve->First();
    if (key->frame > frame) {
        return key;
    }
    key = curve->Last();
    if (key->frame <= frame) {
        return key;
    }
    key = &curve->First()[(u32)(curve->inverseDuration * ((f32)(s32)(curve->keyCount - 1) * frame))];
    if (key->frame > time) {
        do {
            --key;
        } while (key->frame > time);
    } else {
        do {
            ++key;
        } while (key->frame <= time);
        --key;
    }
    return key;
}
extern "C" f32 sub_main_00546068(const Curve* curve, f32 frame) {
    return Find(curve, frame)->value;
}
