//@flags: fpreg
//! 0x00547334 sub_main_00547334
#include "Unk_FloatCurve.h"

typedef Unk_CurveKeyUnified32 Key;
typedef Unk_FloatCurve<Key> Curve;

static __forceinline f32 FrameOf(const Key* k, f32 s) { return (f32)k->frame * s; }
static __forceinline f32 ValueOf(const Key* k, f32 s, f32 o) { return (f32)(u32)(k->valueLow + ((k->middle & 0xF) << 8)) * s + o; }

static __forceinline void SetLinear(Unk_FloatSegment* segment, f32 start, f32 end, f32 v0, f32 v1) {
    segment->startFrame = start;
    segment->endFrame = end;
    segment->coef[0] = v0;
    segment->coef[1] = (v1 - v0) / (end - start);
    segment->coef[2] = 0.0f;
    segment->coef[3] = 0.0f;
}

static __forceinline void SetHermite(Unk_FloatSegment* segment, const f32 &start, f32 end, f32 v0, f32 v1, f32 m0, f32 m1) {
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

extern "C" bool sub_main_00547334(Unk_FloatSegment* segment, const Curve* curve, const Key* key, f32 offset, f32 frame) {
    const Key* next = key + 1;
    f32 start = Unk_MoveFrame(FrameOf(key, curve->frameScale), offset, curve->startFrame);
    f32 end = Unk_MoveFrame(FrameOf(next, curve->frameScale), offset, curve->startFrame);
    if (frame < start || end <= frame) {
        return false;
    }
    segment->key = next;
    switch (curve->interpolation) {
    case 0:
        segment->Set(start, end, ValueOf(key, curve->valueScale, curve->valueOffset), 0.0f, 0.0f, 0.0f);
        break;
    case 1:
        SetLinear(segment, start, end, ValueOf(key, curve->valueScale, curve->valueOffset), ValueOf(next, curve->valueScale, curve->valueOffset));
        break;
    case 2:
        SetHermite(segment, start, end, ValueOf(key, curve->valueScale, curve->valueOffset), ValueOf(next, curve->valueScale, curve->valueOffset), key->OutSlope(), next->InSlope());
        break;
    }
    return true;
}
