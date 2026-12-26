//~ 0x005468B0 sub_main_005468B0
#include "Unk_FloatCurve.h"

typedef Unk_CurveKeyHermite128 K;
typedef Unk_FloatCurve<K> C;

static __forceinline const K* Find(const C* set, const K* key, const K* last, f32 frame) {
    const K* first = key;
    if (key->frame > frame) {
        return key;
    }
    key = last;
    if (key->frame <= frame) {
        return key;
    }
    key = &first[(u32)(set->inverseDuration * ((f32)(s32)(set->keyCount - 1) * frame))];
    if (key->frame > frame) {
        do { --key; } while (key->frame > frame);
    } else {
        do { ++key; } while (key->frame <= frame);
        --key;
    }
    return key;
}

static __forceinline f32 Interp(f32 v0, f32 v1, const f32 &t, f32 len) {
    f32 r = t / len;
    f32 s = 1.0f - r;
    return v0 * s + v1 * r;
}

static __forceinline f32 Eval(const C* curve, f32 frame) {
    const K* last = curve->Last();
    const K* key = Find(curve, curve->First(), last, frame);
    if (key->frame == frame || key == last) {
        return key->value;
    }
    const K* next = key + 1;
    f32 t = frame - key->frame;
    f32 len = next->frame - key->frame;
    return Interp(key->value, next->value, t, len);
}

extern "C" f32 sub_main_005468B0(const C* curve, f32 frame) {
    return Eval(curve, frame);
}
