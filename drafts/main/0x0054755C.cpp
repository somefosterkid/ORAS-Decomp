//! 0x0054755C sub_main_0054755C
#include "types.h"
#include "Unk_FloatCurve.h"
typedef Unk_CurveKeyUnified48 Key;
static __forceinline void SetLinear(Unk_FloatSegment* segment, const f32 &start, f32 end, f32 v0, f32 v1) {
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
    f32 m1_in = m1;
    segment->coef[1] = m0;
    f32 difference = v0 - v1;
    f32 length = end - start;
    f32 inverse = 1.0f / length;
    segment->coef[2] = (-2.0f * length * m0 - 3.0f * difference - length * m1_in) * (inverse * inverse);
    segment->coef[3] = (2.0f * difference + length * m0 + length * m1_in) * (inverse * inverse * inverse);
}
extern "C" bool sub_main_0054755C(Unk_FloatSegment* segment, const Unk_FloatCurve<Key>* curve, const Key* key, f32 offset,
                              f32 frame) {
    const Unk_FloatCurve<Key>*curve_c = curve;
    const Key* next = key + 1;
    f32 start = Unk_MoveFrame(key->Frame(curve_c), offset, curve_c->startFrame);
    f32 end = Unk_MoveFrame(next->Frame(curve_c), offset, curve_c->startFrame);
    if (frame < start || end <= frame) {
        return false;
    }
    segment->key = next;
    switch (curve_c->interpolation) {
    case 0:
        segment->Set(start, end, key->Value(curve_c), 0.0f, 0.0f, 0.0f);
        break;
    case 1:
        {
            f32 v0 = key->Value(curve_c);
            f32 v1 = next->Value(curve_c);
    segment->startFrame = start;
    segment->endFrame = end;
    segment->coef[0] = v0;
    segment->coef[1] = (v1 - v0) / (end - start);
    segment->coef[2] = 0.0f;
    segment->coef[3] = 0.0f;
        }
        break;
    case 2:
        SetHermite(segment, start, end, key->Value(curve_c), next->Value(curve_c), key->OutSlope(), next->InSlope());
        break;
    }
    return true;
}
