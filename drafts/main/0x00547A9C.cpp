//! 0x00547A9C sub_main_00547A9C
#include "Unk_FloatCurve.h"

typedef Unk_CurveKeyHermite64 Key;

static __forceinline f32 Value(const Unk_FloatCurveBase* curve, const Key* key) {
    return (f32)key->value * curve->valueScale + curve->valueOffset;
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

static void SetHermiteKeys(Unk_FloatSegment* segment, f32 start, const Unk_FloatCurve <Key>* curve, const Key* key, f32 end, const Key* next);
//! 0x00547A9C sub_main_00547A9C
extern "C" bool sub_main_00547A9C(Unk_FloatSegment* segment, const Unk_FloatCurve<Key>* curve, const Key* key, f32 offset,
                              f32 frame) {
    f32 base = curve->startFrame;
    const Key* next = key + 1;
    f32 start = Frame(curve, key) + offset + base;
    f32 end = Frame(curve, next) + offset + base;
    if (frame < start || end <= frame) {
        return false;
    }
    segment->key = next;
    switch (curve->interpolation) {
    case 0:
        const Unk_FloatCurve <Key>* owner = curve;
        segment->Set(start, end, Value(owner, key), 0.0f, 0.0f, 0.0f);
        break;
    case 1:
        f32 from = start;
        SetLinear(segment, from, end, Value(curve, key), Value(curve, next));
        break;
    case 2:
        SetHermiteKeys(segment, start, curve, key, end, next);
        break;
    }
    return true;
}
static void SetHermiteKeys(Unk_FloatSegment* segment, f32 start, const Unk_FloatCurve <Key>* curve, const Key* key, f32 end, const Key* next) { SetHermite(segment, start, Value(curve, key), end, Value(curve, next), key->OutSlope(), next->InSlope()); }

