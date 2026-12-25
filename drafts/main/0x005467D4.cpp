//@flags: O2
//! 0x005467D4 sub_main_005467D4
#include "Unk_FloatCurve.h"

typedef Unk_CurveKeyHermite64 Key;
typedef Unk_FloatCurve<Key> Curve;

// the last key at or before frame
extern "C" const Key* sub_main_0054A01C(const Curve* curve, f32 frame);

extern "C" f32 sub_main_005467D4(const Curve* curve, f32 frame) {
    const Key* key = sub_main_0054A01C(curve, frame);
    const Key* last = curve->Last();
    f32 keyFrame = key->Frame(curve);
    if (keyFrame == frame || key == last) {
        return key->Value(curve);
    }
    const Key* next = key + 1;
    f32 t = (frame - keyFrame) / (next->Frame(curve) - keyFrame);
    return key->Value(curve) * (1.0f - t) + t * next->Value(curve);
}
