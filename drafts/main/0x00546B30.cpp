//@flags: fpreg
//! 0x00546B30 sub_main_00546B30
#include "Unk_FloatCurve.h"

typedef Unk_CurveKeyUnified48 Key;
typedef Unk_FloatCurve<Key> Curve;

// the last key at or before frame
extern "C" const Key* sub_main_00548E1C(const Curve* curve, f32 frame);
// hermite interpolation: value and slope at both keys, time since the first key, length of the segment
extern "C" __weak f32 sub_main_002DB430(f32 value0, f32 slope0, f32 value1, f32 slope1, f32 time, f32 length);

static __forceinline bool Ask1(f32 keyFrame, f32 frame) {
    if (keyFrame == frame) {
        return true;
    }
    return false;
}

static inline f32 Part_sub_main_00546B30(const Curve*curve, f32 frame, const Curve *const &curve_s, const Key*key) {
    const Key* last = curve->Last();
    f32 keyFrame = key->Frame(curve);
    if (Ask1(keyFrame, frame) || key == last) {
        return key->Value(curve_s);
    }
    const Key* next = key + 1;
    f32 time = frame - keyFrame;
    f32 length = next->Frame(curve_s) - keyFrame;
    f32 value0 = key->Value(curve_s);
    f32 value1 = next->Value(curve_s);
    f32 slope0 = key->OutSlope();
    f32 slope1 = next->InSlope();
    return sub_main_002DB430(value0, slope0, value1, slope1, time, length);
}
extern "C" f32 sub_main_00546B30(const Curve* curve, f32 frame) {
    const Curve*curve_s = curve;
    const Key* key = sub_main_00548E1C(curve, frame);
    return Part_sub_main_00546B30(curve, frame, curve_s, key);
}
