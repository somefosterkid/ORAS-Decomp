//@flags: fpreg
//! 0x00546E4C sub_main_00546E4C
#include "types.h"
#include "Unk_FloatCurve.h"
#include "main/Unk_main_0054BFEC.h"

extern "C" const Unk_CurveKeyHermite64* sub_main_0054A01C(const Unk_FloatCurve<Unk_CurveKeyHermite64>* curve, f32 frame);

extern "C" f32 sub_main_00546E4C(const Unk_FloatCurve<Unk_CurveKeyHermite64>* curve, f32 frame) {
    f32 frame_s = frame;
    const Unk_CurveKeyHermite64* key = sub_main_0054A01C(curve, frame);
    const Unk_CurveKeyHermite64* last = curve->Last();
    f32 keyFrame = key->Frame(curve);
    f32 result;
    if (frame_s == keyFrame || last == key) {
        result = key->Value(curve);
    } else {
        const Unk_CurveKeyHermite64* next = key + 1;
        f32 keyFrame_in = keyFrame;
        f32 length = next->Frame(curve) - keyFrame_in;
        f32 keyFrame_in_2 = keyFrame;
        f32 value0 = key->Value(curve);
        f32 value1 = next->Value(curve);
        f32 slope0 = key->OutSlope();
        f32 slope1 = next->InSlope();
        result = sub_main_002DB430(value0, slope0, value1, slope1, ((f32) (frame_s - keyFrame_in_2)), length);
    }
    return result;
}
