//! 0x00545E70 sub_main_00545E70
#include "Unk_FloatCurve.h"

typedef Unk_CurveKeyUnified32 Key;
typedef Unk_FloatCurve<Key> Curve;

static __forceinline const Key* FindKey(const Curve* curve, u32 index, f32 frame) {
    const Key* key = curve->First();
    if (key->frame > index) {
        return key;
    }
    key = curve->Last();
    if (key->frame <= index) {
        return key;
    }
    f32 position = (f32)(s32)(curve->keyCount - 1) * frame;
    position *= curve->inverseDuration;
    key = &curve->First()[(u32)position];
    if (key->frame > index) {
        do {
            --key;
        } while (key->frame > index);
    } else {
        do {
            ++key;
        } while (key->frame <= index);
        --key;
    }
    return key;
}
extern "C" f32 sub_main_00545E70(const Curve* curve, f32 frame) {
    u32 index = (u32)(frame / curve->frameScale);
    const Key* key = FindKey(curve, index, frame);
    f32 scale = curve->valueScale;
    f32 offset = curve->valueOffset;
    return (f32)(u32)(key->valueLow + ((key->middle & 0xF) << 8)) * scale + offset;
}
