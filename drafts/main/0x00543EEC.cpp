//@flags: fpreg
//! 0x00543EEC sub_main_00543EEC
#include "types.h"
#include "Unk_FloatCurve.h"

typedef Unk_CurveKeyLinear32 Key;

static __forceinline void SetLinear(Unk_FloatSegment* segment, f32 start, const f32 &end, f32 v0, f32 v1) {
    segment->startFrame = start;
    segment->endFrame = end;
    segment->coef[0] = v0;
    segment->coef[1] = (v1 - v0) / (end - start);
    f32 lit0 = 0.0f;
    segment->coef[2] = lit0;
    segment->coef[3] = lit0;
}

static __forceinline f32 Value1(f32 length_1) { f32 r = 1.0f / length_1; return r; }
static __forceinline void SetHermite(Unk_FloatSegment* segment, f32 start, f32 end, f32 v1, f32 v0, f32 m0, const f32 &m1) {
    segment->startFrame = start;
    segment->endFrame = end;
    segment->coef[0] = v0;
    segment->coef[1] = m0;
    f32 difference = v0 - v1;
    f32 length = end - start;
    f32 length_in_2 = length;
f32 inverse = Value1(length_in_2);
    f32 length_in = length;
    segment->coef[2] = (-2.0f * length_in * m0 - 3.0f * difference - length_in * m1) * (inverse * inverse);
    segment->coef[3] = (2.0f * difference + length * m0 + length * m1) * (inverse * inverse * inverse);
}

static __forceinline bool Ask1(f32 frame, f32 start) {
    if (frame < start) {
        return true;
    }
    return false;
}

static inline bool Part_sub_main_00543EEC(Unk_FloatSegment*segment, const Unk_FloatCurve<Key>*curve, const Key*key, const Key*next, f32 start, f32 end) {
    switch (curve->interpolation) {
    case 0:
        segment->Set(start, end, key->Value(curve), 0.0f, 0.0f, 0.0f);
        break;
    case 1:
        SetLinear(segment, start, end, key->Value(curve), next->Value(curve));
        break;
    case 2:
        SetHermite(segment, start, end, next->Value(curve), key->Value(curve), -key->OutSlope(), -next->InSlope());
        break;
    }
    return true;
}
extern "C" bool sub_main_00543EEC(Unk_FloatSegment* segment, const Unk_FloatCurve<Key>* curve, const Key* key, f32 offset,
                                  f32 frame) {
    const Key* next = key - 1;
    f32 start = curve->startFrame - key->Frame(curve) + offset;
    f32 end = curve->startFrame - next->Frame(curve) + offset;
    if (Ask1(frame, start) || end <= frame) {
        return false;
    }
    segment->key = next;
    return Part_sub_main_00543EEC(segment, curve, key, next, start, end);
}
