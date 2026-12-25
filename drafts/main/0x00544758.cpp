//@flags: fpreg
//! 0x00544758 sub_main_00544758
#include "Unk_FloatCurve.h"

typedef Unk_CurveKeyHermite48 Key;

static __forceinline f32 Dequantize(u32 value, f32 scale, f32 base) { return (f32)value * scale + base; }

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

//! 0x00544758 sub_main_00544758
extern "C" bool sub_main_00544758(Unk_FloatSegment* segment, const Unk_FloatCurve<Key>* curve, const Key* key, f32 offset,
                              f32 frame) {
    const Key* next = key - 1;
    f32 time = frame;
    f32 base = curve->startFrame;
    f32 start = base - Frame(curve, key) + offset;
    f32 end = base - Frame(curve, next) + offset;
    if (time < start || end <= time) {
        return false;
    }
    segment->key = next;
    switch (curve->interpolation) {
    case 0:
    {
        f32 v0 = key->Value(curve);
        segment->startFrame = start;
        segment->coef[1] = 0.0f;
        segment->coef[2] = 0.0f;
        segment->coef[3] = 0.0f;
        f32 last = end;
        segment->endFrame = last;
        segment->coef[0] = v0;
        break;
    }
    case 1:
        SetLinear(segment, start, end, key->Value(curve), next->Value(curve));
        break;
    case 2:
        SetHermite(segment, start, key->Value(curve), end, next->Value(curve), -key->OutSlope(), -next->InSlope());
        break;
    }
    return true;
}
