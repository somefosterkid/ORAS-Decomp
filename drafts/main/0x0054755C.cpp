//@flags: fpreg
//! 0x0054755C sub_main_0054755C
#include "Unk_FloatCurve.h"

typedef Unk_CurveKeyUnified48 Key;
typedef Unk_FloatCurve<Key> Curve;

static __forceinline f32 Value(const Unk_FloatCurveBase* curve, const Key* key) {
    f32 offset = curve->valueOffset;
    return (f32)key->value * curve->valueScale + offset;
}

static __forceinline f32 Frame(const Unk_FloatCurveBase* curve, const Key* key) {
    const f32 unit = 1.0f / 32.0f;
    f32 scale = curve->frameScale;
    return (f32)key->frame * unit * scale;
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
    f32 start_s = start;
    f32 length = end - start_s;
    f32 inverse = 1.0f / length;
    segment->coef[2] = (-2.0f * length * m0 - 3.0f * difference - length * m1) * (inverse * inverse);
    segment->coef[3] = (2.0f * difference + length * m0 + length * m1) * (inverse * inverse * inverse);
}

extern "C" bool sub_main_0054755C(Unk_FloatSegment* segment, const Curve* curve, const Key* key, f32 offset, f32 frame) {
    const Key* next = key + 1;
    f32 base = curve->startFrame;
    f32 start = Frame(curve, key) + offset + base;
    f32 end = Frame(curve, next) + offset + base;
    if (frame < start || end <= frame) {
        return false;
    }
    segment->key = next;
    switch (curve->interpolation) {
    case 0: {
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
        SetHermite(segment, start, end, Value(curve, key), Value(curve, next), key->OutSlope(), next->InSlope());
        break;
    }
    return true;
}
