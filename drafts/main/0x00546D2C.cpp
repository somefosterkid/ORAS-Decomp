//@flags: fpreg
//! 0x00546D2C sub_main_00546D2C
#include "Unk_FloatCurve.h"

typedef Unk_CurveKeyHermite48 Key;
typedef Unk_FloatCurve<Key> Curve;

// the last key at or before frame
extern "C" const Key* sub_main_00549924(const Curve* curve, f32 frame);
// hermite interpolation: value and slope at both keys, time since the first key, length of the segment
extern "C" f32 sub_main_002DB430(f32 value0, f32 slope0, f32 value1, f32 slope1, f32 time, f32 length);

static inline f32 Part_sub_main_00546D2C(const Curve*curve, f32 frame, const Key*key) {
    const Key*key_s = key;
    const Key*last = curve->Last();
    f32 keyFrame = key->Frame(curve);
    if (frame == keyFrame || key == last) {
        return key->Value(curve);
    }
    const Key*next = key + 1;
    f32 time = frame - keyFrame;
    const Curve*curve_in1 = curve;
    f32 length = next->Frame(curve_in1) - keyFrame;
    f32 value1 = next->Value(curve_in1);
    f32 arg1_4 = time;
    f32 value0 = key->Value(curve);
    value1 = next->Value(curve);
    f32 slope0 = key_s->OutSlope();
    f32 slope1 = next->InSlope();
    return sub_main_002DB430(value0, slope0, value1, slope1, time, length);
}
extern "C" f32 sub_main_00546D2C(const Curve* curve, f32 frame) {
    const Key*key = sub_main_00549924(curve, frame);
    return Part_sub_main_00546D2C(curve, frame, key);
}
