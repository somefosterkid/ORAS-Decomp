//@flags: fpreg
//! 0x005464F0 sub_main_005464F0
#include "Unk_FloatCurve.h"
typedef Unk_CurveKeyUnified48 Key;
typedef Unk_FloatCurve<Key> Curve;
extern "C" const Unk_CurveKeyUnified48* sub_main_00548E1C(const Unk_FloatCurve<Unk_CurveKeyUnified48>* curve, f32 frame);
static __forceinline f32 FrameOf(const Key* k, f32 s) { const f32 unit = 1.0f / 32.0f; return (f32)k->frame * unit * s; }
static __forceinline f32 ValueOf(const Key* k, f32 s, f32 o) { return (f32)k->value * s + o; }
extern "C" f32 sub_main_005464F0(const Curve* curve, f32 frame) {
    const Key* key = sub_main_00548E1C(curve, frame);
    const Key* last = curve->Last();
    f32 start = FrameOf(key, curve->frameScale);
    if (start == frame) {
        return ValueOf(key, curve->valueScale, curve->valueOffset);
    }
    if (key == last) {
        return ValueOf(key, curve->valueScale, curve->valueOffset);
    }
    const Key* next = key + 1;
    f32 end = FrameOf(next, curve->frameScale);
    f32 t = (frame - start) / (end - start);
    return ValueOf(key, curve->valueScale, curve->valueOffset) * (1.0f - t) + ValueOf(next, curve->valueScale, curve->valueOffset) * t;
}
