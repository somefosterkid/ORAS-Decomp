//! 0x00545CE4 sub_main_00545CE4
#include "types.h"
#include "Unk_FloatCurve.h"

static inline f32 Part_sub_main_00545CE4(const Unk_FloatCurve<Unk_CurveKeyLinear32>*curve, f32 frame, u32 f) {
    const Unk_CurveKeyLinear32* key = curve->First();
    if (key->frame <= f) {
        key = curve->Last();
        if (f < key->frame) {
            key = &curve->keys[(u32)(curve->inverseDuration * (f32)(curve->keyCount - 1) * frame)];
            if (key->frame > f) {
                do {
                    --key;
                } while (key->frame > f);
            } else {
                do {
                    ++key;
                } while (key->frame <= f);
                --key;
            }
        }
    }
    return curve->valueOffset + (f32)(u32)key->value * curve->valueScale;
}
extern "C" f32 sub_main_00545CE4(const Unk_FloatCurve<Unk_CurveKeyLinear32>* curve, f32 frame) {
    u32 f = (u32)(frame / curve->frameScale);
    return Part_sub_main_00545CE4(curve, frame, f);
}
