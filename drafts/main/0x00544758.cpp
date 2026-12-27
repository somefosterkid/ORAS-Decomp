//@flags: fpreg
//! 0x00544758 sub_main_00544758
#include "Unk_FloatCurve.h"

typedef Unk_CurveKeyHermite48 Key;
typedef Unk_FloatCurve<Key> Curve;

static __forceinline f32 ValueOf(const Key* k, f32 s, f32 o) { return (f32)(u32)(k->valueLow + (k->valueHigh << 8)) * s + o; }

static __forceinline void SetLinear(Unk_FloatSegment* segment, f32 start, f32 end, f32 v0, f32 v1) {
    f32 v0_s = v0;
    segment->startFrame = start;
    segment->endFrame = end;
    f32 v0_in = v0;
    segment->coef[0] = v0_s;
    segment->coef[1] = (v1 - v0_in) / (end - start);
    segment->coef[2] = 0.0f;
    segment->coef[3] = 0.0f;
}

static __forceinline void SetHermite(Unk_FloatSegment* segment, f32 start, f32 v0, f32 end, f32 v1, f32 m0, f32 m1) {
    segment->startFrame = start;
    segment->endFrame = end;
    segment->coef[0] = v0;
    segment->coef[1] = m0;
    f32 difference = v0 - v1;
    f32 length = end - start;
    f32 inverse = 1.0f / length;
    segment->coef[2] = (-2.0f * length * m0 - 3.0f * difference - length * m1) * (inverse * inverse);
    segment->coef[3] = (2.0f * difference + length * m0 + length * m1) * (inverse * inverse * inverse);
}

extern "C" bool sub_main_00544758(Unk_FloatSegment* segment, const Curve* curve, const Key* key, f32 offset, f32 frame) {
    const Key* first = key;
    const Key* next = first - 1;
    f32 start = curve->startFrame - first->Frame(curve) + offset;
    f32 end = curve->startFrame - next->Frame(curve) + offset;
    if (frame < start || end <= frame) {
        return false;
    }
    segment->key = next;
    switch (curve->interpolation) {
    case 0:
        segment->Set(start, end, ValueOf(first, curve->valueScale, curve->valueOffset), 0.0f, 0.0f, 0.0f);
        break;
    case 1:
        SetLinear(segment, start, end, ValueOf(first, curve->valueScale, curve->valueOffset), ValueOf(next, curve->valueScale, curve->valueOffset));
        break;
    case 2:
        SetHermite(segment, start, ValueOf(first, curve->valueScale, curve->valueOffset), end, ValueOf(next, curve->valueScale, curve->valueOffset), -first->OutSlope(), -next->InSlope());
        break;
    }
    return true;
}
