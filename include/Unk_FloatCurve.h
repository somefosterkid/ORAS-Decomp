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
};

// frame, value and one slope for both sides
struct Unk_CurveKeyUnified96 {
    f32 frame;
    f32 value;
    f32 slope;

    f32 Frame(const Unk_FloatCurveBase*) const { return frame; }
    f32 Value(const Unk_FloatCurveBase*) const { return value; }
};

struct Unk_CurveKeyLinear64 {
    f32 frame;
    f32 value;

    f32 Frame(const Unk_FloatCurveBase*) const { return frame; }
    f32 Value(const Unk_FloatCurveBase*) const { return value; }
};

struct Unk_CurveKeyLinear32 {
    u32 frame : 12;
    u32 value : 20;

    f32 Frame(const Unk_FloatCurveBase* c) const { return (f32)frame * c->frameScale; }
    f32 Value(const Unk_FloatCurveBase* c) const { return (f32)value * c->valueScale + c->valueOffset; }
};

// slopes with 8 fraction bits
struct Unk_CurveKeyHermite64 {
    u32 frame : 12;
    u32 value : 20;
    s16 inSlope;
    s16 outSlope;

    f32 Frame(const Unk_FloatCurveBase* c) const { return (f32)frame * c->frameScale; }
    f32 Value(const Unk_FloatCurveBase* c) const { return (f32)value * c->valueScale + c->valueOffset; }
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
    f32 Value(const Unk_FloatCurveBase* c) const { return (f32)value * c->valueScale + c->valueOffset; }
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

#endif
