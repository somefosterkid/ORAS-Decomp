//@flags: fpreg
//! 0x00546D2C sub_main_00546D2C
#include "Unk_FloatCurve.h"
extern "C" f32 sub_main_002DB430(f32 value0, f32 slope0, f32 value1, f32 slope1, f32 time, f32 length);

typedef Unk_CurveKeyHermite48 Key;
typedef Unk_FloatCurve<Key> Curve;

// the last key at or before frame
extern "C" const Key* sub_main_00549924(const Curve* curve, f32 frame);

static __forceinline f32 FrameOf(const Key* k, f32 s) { return (f32)k->frame * s; }
static __forceinline f32 ValueOf(const Key* k, f32 s, f32 o) { return (f32)(u32)(k->valueLow + (k->valueHigh << 8)) * s + o; }

extern "C" f32 sub_main_00546D2C(const Curve* curve, f32 frame) {
    const Key* key = sub_main_00549924(curve, frame);
    const Key* last = curve->Last();
    f32 start = FrameOf(key, curve->frameScale);
    if (start == frame || key == last) {
        return ValueOf(key, curve->valueScale, curve->valueOffset);
    }
    const Key* next = key + 1;
    f32 time = frame - start;
    f32 length = FrameOf(next, curve->frameScale) - start;
    f32 value0 = ValueOf(key, curve->valueScale, curve->valueOffset);
    f32 value1 = ValueOf(next, curve->valueScale, curve->valueOffset);
    f32 slope0 = key->OutSlope();
    f32 slope1 = next->InSlope();
    return sub_main_002DB430(value0, slope0, value1, slope1, time, length);
}
