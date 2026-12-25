#ifndef UNK_FLOATCURVE_H
#define UNK_FLOATCURVE_H

#include "types.h"

// Quantised float animation curves of NintendoWare (code.bin 0x00543EC4..0x0054A710): one key format per
// quantisation, one evaluator and one segment stepper per format. All names are ours; the formats are read
// from the evaluators (0x005464DC..0x00546C44) and the steppers (0x00544AAC..0x00545900).

// What a sampler keeps between two calls: the segment around the last frame as a cubic.
struct Unk_FloatSegment {
    const void* key;    // key the segment starts at, NULL after the constant tail
    s32 loop;           // repeats of the curve so far, negative before the start
    f32 startFrame;
    f32 endFrame;
    f32 coef[4];        // value = coef[0] + coef[1] t + coef[2] t^2 + coef[3] t^3

    void Set(f32 start, f32 end, f32 c0, f32 c1, f32 c2, f32 c3) {
        startFrame = start;
        endFrame = end;
        coef[0] = c0;
        coef[1] = c1;
        coef[2] = c2;
        coef[3] = c3;
    }
    // the line through (start, v0) and (end, v1); 0x005440CC and 0x00547204 match with both values as arguments
    void SetLinear(f32 start, f32 end, f32 v0, f32 v1) {
        startFrame = start;
        endFrame = end;
        coef[0] = v0;
        coef[1] = (v1 - v0) / (end - start);
        coef[2] = 0.0f;
        coef[3] = 0.0f;
    }
    // the cubic through (start, v0) and (end, v1) with slopes m0 and m1
    void SetHermite(f32 start, f32 end, f32 v0, f32 v1, f32 m0, f32 m1) {
        startFrame = start;
        endFrame = end;
        coef[0] = v0;
        coef[1] = m0;
        f32 difference = v0 - v1;
        f32 length = end - start;
        f32 inverse = 1.0f / length;
        coef[2] = (-2.0f * length * m0 - 3.0f * difference - length * m1) * (inverse * inverse);
        coef[3] = (2.0f * difference + length * m0 + length * m1) * (inverse * inverse * inverse);
    }
};

enum Unk_CurveRepeat {
    UNK_CURVE_REPEAT_CONSTANT = 0,
    UNK_CURVE_REPEAT_CYCLE = 1,
    UNK_CURVE_REPEAT_MIRROR = 2
};

struct Unk_FloatCurveBase {
    f32 startFrame;
    f32 endFrame;
    u8 preRepeat;       // Unk_CurveRepeat before startFrame
    u8 postRepeat;      // Unk_CurveRepeat after endFrame
    u8 m_0a[2];
    u8 interpolation;   // 0 step, 1 linear, 2 hermite
    u8 quantization;
    u16 keyCount;
    f32 valueScale;
    f32 valueOffset;
    f32 frameScale;
    f32 inverseDuration;

    f32 Duration() const { return endFrame - startFrame; }
};

template <typename Key>
struct Unk_FloatCurve : Unk_FloatCurveBase {
    const Key* keys;

    const Key* First() const { return keys; }
    const Key* Last() const { return &keys[keyCount - 1]; }
};

// frame, value, in slope, out slope
struct Unk_CurveKeyHermite128 {
    f32 frame;
    f32 value;
    f32 inSlope;
    f32 outSlope;

    f32 Frame(const Unk_FloatCurveBase*) const { return frame; }
    f32 Value(const Unk_FloatCurveBase*) const { return value; }
    f32 InSlope() const { return inSlope; }
    f32 OutSlope() const { return outSlope; }
};

// frame, value and one slope for both sides
struct Unk_CurveKeyUnified96 {
    f32 frame;
    f32 value;
    f32 slope;

    f32 Frame(const Unk_FloatCurveBase*) const { return frame; }
    f32 Value(const Unk_FloatCurveBase*) const { return value; }
    f32 InSlope() const { return slope; }
    f32 OutSlope() const { return slope; }
};

struct Unk_CurveKeyLinear64 {
    f32 frame;
    f32 value;

    f32 Frame(const Unk_FloatCurveBase*) const { return frame; }
    f32 Value(const Unk_FloatCurveBase*) const { return value; }
    f32 InSlope() const { return 0.0f; }
    f32 OutSlope() const { return 0.0f; }
};

struct Unk_CurveKeyLinear32 {
    u32 frame : 12;
    u32 value : 20;

    f32 Frame(const Unk_FloatCurveBase* c) const { return (f32)frame * c->frameScale; }
    f32 Value(const Unk_FloatCurveBase* c) const { return c->valueScale * (f32)value + c->valueOffset; }
    f32 InSlope() const { return 0.0f; }
    f32 OutSlope() const { return 0.0f; }
};

// slopes with 8 fraction bits
struct Unk_CurveKeyHermite64 {
    u32 frame : 12;
    u32 value : 20;
    s16 inSlope;
    s16 outSlope;

    f32 Frame(const Unk_FloatCurveBase* c) const { return (f32)frame * c->frameScale; }
    f32 Value(const Unk_FloatCurveBase* c) const { return c->valueScale * (f32)value + c->valueOffset; }
    f32 InSlope() const { return (f32)inSlope * (1.0f / 256.0f); }
    f32 OutSlope() const { return (f32)outSlope * (1.0f / 256.0f); }
};

// u8 frame, u16 value (unaligned), two 12-bit slopes with 5 fraction bits
struct Unk_CurveKeyHermite48 {
    u8 frame;
    u8 valueLow;
    u8 valueHigh;
    u8 inSlopeLow;
    u8 slopeMiddle;     // low nibble: high part of the in slope; high nibble: low part of the out slope
    s8 outSlopeHigh;

    f32 Frame(const Unk_FloatCurveBase* c) const { return (f32)frame * c->frameScale; }
    f32 Value(const Unk_FloatCurveBase* c) const {
        return (f32)(u32)(valueLow + (valueHigh << 8)) * c->valueScale + c->valueOffset;
    }
    f32 InSlope() const { return (f32)(inSlopeLow + ((s8)(slopeMiddle << 4) << 4)) * (1.0f / 32.0f); }
    f32 OutSlope() const { return (f32)((outSlopeHigh << 4) + (slopeMiddle >> 4)) * (1.0f / 32.0f); }
};

// frame with 5 fraction bits, value, one slope with 8 fraction bits
struct Unk_CurveKeyUnified48 {
    u16 frame;
    u16 value;
    s16 slope;

    f32 Frame(const Unk_FloatCurveBase* c) const { return (f32)frame * (1.0f / 32.0f) * c->frameScale; }
    f32 Value(const Unk_FloatCurveBase* c) const { return c->valueScale * (f32)value + c->valueOffset; }
    f32 InSlope() const { return (f32)slope * (1.0f / 256.0f); }
    f32 OutSlope() const { return (f32)slope * (1.0f / 256.0f); }
};

// u8 frame, 12-bit value, 12-bit slope with 5 fraction bits
struct Unk_CurveKeyUnified32 {
    u8 frame;
    u8 valueLow;
    u8 middle;          // low nibble: high part of the value; high nibble: low part of the slope
    s8 slopeHigh;

    f32 Frame(const Unk_FloatCurveBase* c) const { return (f32)frame * c->frameScale; }
    f32 Value(const Unk_FloatCurveBase* c) const {
        return (f32)(u32)(valueLow + ((middle & 0xF) << 8)) * c->valueScale + c->valueOffset;
    }
    f32 InSlope() const { return (f32)((slopeHigh << 4) + (middle >> 4)) * (1.0f / 32.0f); }
    f32 OutSlope() const { return (f32)((slopeHigh << 4) + (middle >> 4)) * (1.0f / 32.0f); }
};

// A key frame of a repeated curve, moved to the time of the repeat.
__forceinline f32 Unk_MoveFrame(f32 frame, f32 offset, f32 base) { return frame + offset + base; }

// The segment from key to the next one, its frames moved by offset; false when it does not hold frame.
template <typename Key>
__forceinline bool Unk_CurveSegmentForward(Unk_FloatSegment* segment, const Unk_FloatCurve<Key>* curve,
                                           const Key* key, f32 offset, f32 frame) {
    const Key* next = key + 1;
    f32 start = Unk_MoveFrame(key->Frame(curve), offset, curve->startFrame);
    f32 end = Unk_MoveFrame(next->Frame(curve), offset, curve->startFrame);
    if (frame < start || end <= frame) {
        return false;
    }
    segment->key = next;
    switch (curve->interpolation) {
    case 0:
        segment->Set(start, end, key->Value(curve), 0.0f, 0.0f, 0.0f);
        break;
    case 1: {
        f32 v0 = key->Value(curve);
        segment->Set(start, end, v0, (next->Value(curve) - v0) / (end - start), 0.0f, 0.0f);
        break;
    }
    case 2: {
        f32 v0 = key->Value(curve);
        f32 v1 = next->Value(curve);
        segment->SetHermite(start, end, v0, v1, key->OutSlope(), next->InSlope());
        break;
    }
    }
    return true;
}

// The same for a mirrored repeat: time runs from key down to the previous one.
template <typename Key>
__forceinline bool Unk_CurveSegmentBackward(Unk_FloatSegment* segment, const Unk_FloatCurve<Key>* curve,
                                            const Key* key, f32 offset, f32 frame) {
    const Key* next = key - 1;
    f32 start = curve->startFrame - key->Frame(curve) + offset;
    f32 end = curve->startFrame - next->Frame(curve) + offset;
    if (frame < start || end <= frame) {
        return false;
    }
    segment->key = next;
    switch (curve->interpolation) {
    case 0:
        segment->Set(start, end, key->Value(curve), 0.0f, 0.0f, 0.0f);
        break;
    case 1: {
        f32 v0 = key->Value(curve);
        segment->Set(start, end, v0, (next->Value(curve) - v0) / (end - start), 0.0f, 0.0f);
        break;
    }
    case 2: {
        f32 v0 = key->Value(curve);
        f32 v1 = next->Value(curve);
        segment->SetHermite(start, end, v0, v1, -key->OutSlope(), -next->InSlope());
        break;
    }
    }
    return true;
}

// The single-value evaluators (0x005463D0..0x00546D3C on float curves, 0x0054BCE0.. on resource key sets):
// a guess from the mean key density, then a walk to the segment that holds the frame.

extern "C" f32 sub_main_002DB430(f32 v0, f32 m0, f32 v1, f32 m1, f32 dt, f32 len);

// Keys stored behind their count in the resource itself.
template <typename Key>
struct Unk_FloatKeySet {
    u16 keyCount;
    u8 m_02[2];
    f32 inverseDuration;
    Key keys[1];

    const Key* First() const { return keys; }
    const Key* Last() const { return &keys[keyCount - 1]; }
};

template <typename Set, typename Key>
__forceinline const Key* Unk_FindKey(const Set* set, const Key* first, const Key* last, f32 frame) {
    if (first->frame > frame) {
        return first;
    }
    if (last->frame <= frame) {
        return last;
    }
    const Key* key = &first[(u32)(set->inverseDuration * ((f32)(s32)(set->keyCount - 1) * frame))];
    if (key->frame > frame) {
        do {
            --key;
        } while (key->frame > frame);
    } else {
        do {
            ++key;
        } while (key->frame <= frame);
        --key;
    }
    return key;
}

template <typename Set>
__forceinline f32 Unk_EvaluateHermite(const Set* set, f32 frame) {
    const __typeof__(*set->First())* last = set->Last();
    const __typeof__(*set->First())* key =
        Unk_FindKey(set, set->First(), last, frame);
    if (key->frame == frame || key == set->Last()) {
        return key->value;
    }
    const __typeof__(*set->First())* next = key + 1;
    f32 t = frame - key->frame;
    f32 length = next->frame - key->frame;
    return sub_main_002DB430(key->value, key->OutSlope(), next->value, next->InSlope(), t, length);
}

template <typename Set>
__forceinline f32 Unk_EvaluateLinear(const Set* set, f32 frame) {
    const __typeof__(*set->First())* last = set->Last();
    const __typeof__(*set->First())* key =
        Unk_FindKey(set, set->First(), last, frame);
    if (key->frame == frame || key == last) {
        return key->value;
    }
    const __typeof__(*set->First())* next = key + 1;
    f32 t = frame - key->frame;
    f32 r = t / (next->frame - key->frame);
    return key->value * (1.0f - r) + next->value * r;
}

#endif
