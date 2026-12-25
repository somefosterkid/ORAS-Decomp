//@flags: fpreg
//! 0x00544430 sub_main_00544430
#include "Unk_FloatCurve.h"

typedef Unk_CurveKeyUnified48 Key;

static __forceinline void SetLinear(Unk_FloatSegment* segment, f32 start, f32 end, f32 v0, f32 v1) {
    segment->startFrame = start;
    segment->endFrame = end;
    segment->coef[0] = v0;
    segment->coef[1] = (v1 - v0) / (end - start);
    segment->coef[2] = 0.0f;
    segment->coef[3] = 0.0f;
}

static __forceinline bool Ask1(f32 end, f32 frame) {
    if (end <= frame) {
        return true;
    }
    return false;
}

static __forceinline void SetHermite(Unk_FloatSegment* segment, f32 start, f32 end, f32 v0, f32 v1, f32 m0, f32 m1) {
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

extern "C" bool sub_main_00544430(Unk_FloatSegment* segment, const Unk_FloatCurve<Key>* curve, const Key* key, f32 offset,
                              f32 frame) {
    const Key* next = key - 1;
    f32 start = curve->startFrame - key->Frame(curve) + offset;
    f32 end = curve->startFrame - next->Frame(curve) + offset;
    if (frame < start || Ask1(end, frame)) {
        return false;
    }
    segment->key = next;
    switch (curve->interpolation) {
    case 0:
        segment->Set(start, end, key->Value(curve), 0.0f, 0.0f, 0.0f);
        break;
    case 1:
        SetLinear(segment, start, end, key->Value(curve), next->Value(curve));
        break;
    case 2:
        SetHermite(segment, start, end, key->Value(curve), next->Value(curve), -key->OutSlope(), -next->InSlope());
        break;
    }
    return true;
}
