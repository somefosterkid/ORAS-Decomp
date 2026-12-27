//! 0x005469AC sub_main_005469AC
#include "types.h"
#include "Unk_FloatCurve.h"
#include "main/Unk_main_0054BFEC.h"

static __forceinline const Unk_CurveKeyUnified32* FindKey(const Unk_FloatCurve<Unk_CurveKeyUnified32>* curve, f32 frame) {
    const Unk_FloatCurve<Unk_CurveKeyUnified32>* curve_in_2 = curve;
    u32 quantized = (u32)(frame / curve_in_2->frameScale);
    const Unk_CurveKeyUnified32* key = curve_in_2->First();
    const Unk_CurveKeyUnified32* last = curve_in_2->Last();
    if (key->frame > quantized) {
        return key;
    }
    u32 quantized_in = quantized;
    const Unk_FloatCurve<Unk_CurveKeyUnified32>* curve_in = curve_in_2;
    const Unk_CurveKeyUnified32 * last_in = last;
    if (quantized_in >= last_in->frame) {
        return last_in;
    }
    key = curve_in->First() + (u32)(curve_in->inverseDuration * ((f32)(curve_in->keyCount - 1) * frame));
    if (quantized_in < key->frame) {
        do {
            --key;
        } while (quantized_in < key->frame);
    } else {
        do {
            ++key;
        } while (quantized_in >= key->frame);
        --key;
    }
    return key;
}

static __forceinline f32 Step1(const Unk_FloatCurve<Unk_CurveKeyUnified32>*curve, f32 frame, const Unk_CurveKeyUnified32 *key, f32 result, f32 keyFrame, const Unk_CurveKeyUnified32 *h0) {
    if (keyFrame == frame) {
        result = key->Value(curve);
    } else if (key == curve->Last()) {
        result = key->Value(curve);
    } else {
        const Unk_CurveKeyUnified32* next = key + 1;
        f32 time = frame - keyFrame;
        f32 length = next->Frame(curve) - keyFrame;
        f32 value0 = key->Value(curve);
        f32 value1 = next->Value(curve);
        f32 slope0 = h0->OutSlope();
        f32 slope1 = next->InSlope();
        result = sub_main_002DB430(value0, slope0, value1, slope1, time, length);
        return result;
    }
    return result;
}
extern "C" f32 sub_main_005469AC(const Unk_FloatCurve<Unk_CurveKeyUnified32>* curve, f32 frame) {
    const Unk_FloatCurve<Unk_CurveKeyUnified32>* curve_self = curve;
    const Unk_CurveKeyUnified32* key = FindKey(curve_self, frame);
    f32 result;
    f32 keyFrame = key->Frame(curve_self);
    const Unk_CurveKeyUnified32 * h0 = key;
    return Step1(curve, frame, key, result, keyFrame, h0);
}
