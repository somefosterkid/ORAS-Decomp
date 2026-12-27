//@flags: fpreg
//! 0x00544208 sub_main_00544208
#include "Unk_FloatCurve.h"

typedef Unk_CurveKeyUnified32 Key;
typedef Unk_FloatCurve<Key> Curve;

static __forceinline f32 Value(const Unk_FloatCurveBase* curve, const Key* key) {
    u32 raw = (u32)(key->valueLow + ((key->middle & 0xF) << 8));
    f32 offset = curve->valueOffset;
    return (f32)raw * curve->valueScale + offset;
}

static __forceinline f32 Frame(const Unk_FloatCurveBase* curve, const Key* key) {
    f32 scale = curve->frameScale;
    return (f32)key->frame * scale;
}

static __forceinline void SetLinear(Unk_FloatSegment* segment, f32 start, f32 end, f32 v0, f32 v1) {
    segment->startFrame = start;
    segment->endFrame = end;
    segment->coef[0] = v0;
    segment->coef[1] = (v1 - v0) / (end - start);
    segment->coef[2] = 0.0f;
    segment->coef[3] = 0.0f;
}

static __forceinline void SetHermite(Unk_FloatSegment* segment, f32 start, f32 end, f32 v0, f32 v1, f32 m0, f32 m1) {
    segment->startFrame = start;
    segment->endFrame = end;
    segment->coef[0] = v0;
    segment->coef[1] = m0;
    f32 difference = v0 - v1;
    f32 length = end - start;
    f32 inverse = 1.0f / length;
    f32 k = 3.0f;
    segment->coef[2] = (-2.0f * length * m0 - k * difference - length * m1) * (inverse * inverse);
    segment->coef[3] = (2.0f * difference + length * m0 + length * m1) * (inverse * inverse * inverse);
}

extern "C" bool sub_main_00544208(Unk_FloatSegment* segment, const Curve* curve, const Key* key, f32 offset, f32 frame) {
    const Key* next = key - 1;
    f32 base = curve->startFrame;
    f32 start = base - Frame(curve, key) + offset;
    f32 end = base - Frame(curve, next) + offset;
    if (frame < start || end <= frame) {
        return false;
    }
    segment->key = next;
    switch (curve->interpolation) {
    case 0:
        {
            f32 v0 = Value(curve, key);
            segment->startFrame = start;
            segment->coef[1] = 0.0f;
            segment->coef[2] = 0.0f;
            segment->coef[3] = 0.0f;
            segment->endFrame = end;
            segment->coef[0] = v0;
            break;
        }
    case 1:
        SetLinear(segment, start, end, Value(curve, key), Value(curve, next));
        break;
    case 2:
        f32 end_in = end;
        SetHermite(segment, start, end_in, Value(curve, key), Value(curve, next), -key->OutSlope(), -next->InSlope());
        break;
    }
    return true;
}
