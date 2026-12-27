//! 0x00544CB4 sub_main_00544CB4
#include "Unk_FloatCurve.h"

typedef Unk_CurveKeyLinear32 Key;
typedef Unk_FloatCurve<Key> Curve;

// the segment starting (Forward) or ending (Backward) at key, if it holds frame; its frames are moved by offset
extern "C" bool sub_main_0054703C(Unk_FloatSegment* segment, const Curve* curve, const Key* key, f32 offset, f32 frame);
extern "C" bool sub_main_00543EEC(Unk_FloatSegment* segment, const Curve* curve, const Key* key, f32 offset, f32 frame);

static __forceinline bool SameKey(const Key* a, const Key* b) { return a == b; }
static __forceinline f32 FrameOf(const Key* k, f32 s) { return (f32)k->frame * s; }
static __forceinline f32 ValueOf(const Key* k, f32 s, f32 o) { return (f32)k->value * s + o; }
extern "C" bool sub_main_00544CB4(const Curve* curve, Unk_FloatSegment* segment, f32 frame) {
    const Key* key = static_cast<const Key*>(segment->key);
    const Key* first = curve->First();
    s32 loop = segment->loop;
    u8 repeat;
    if (SameKey(curve->Last(), key) || SameKey(key, first)) {
        ++loop;
        segment->loop = loop;
        if (loop == 0) {
            return sub_main_0054703C(segment, curve, first, 0.0f, frame);
        }
        repeat = loop > 0 ? curve->postRepeat : curve->preRepeat;
        switch (repeat) {
        case UNK_CURVE_REPEAT_CONSTANT: {
            const Key* last = curve->Last();
            f32 start = FrameOf(last, curve->frameScale) + curve->startFrame;
            f32 value = ValueOf(last, curve->valueScale, curve->valueOffset);
            segment->key = 0;
            segment->loop = 1;
            segment->startFrame = start <= curve->endFrame ? start : curve->endFrame;
            segment->endFrame = 3.4028235e38f;
            segment->coef[0] = value;
            segment->coef[1] = 0.0f;
            segment->coef[2] = 0.0f;
            segment->coef[3] = 0.0f;
            return true;
        }
        case UNK_CURVE_REPEAT_MIRROR:
            if (loop & 1) {
                f32 offset = curve->Duration() * (f32)(loop + 1);
                return sub_main_00543EEC(segment, curve, curve->Last(), offset, frame);
            }
            // fall through
        default:
            return sub_main_0054703C(segment, curve, curve->First(), curve->Duration() * (f32)loop, frame);
        }
    }
    if (loop == 0) {
        return sub_main_0054703C(segment, curve, key, 0.0f, frame);
    }
    repeat = loop > 0 ? curve->postRepeat : curve->preRepeat;
    switch (repeat) {
    case UNK_CURVE_REPEAT_MIRROR:
        if (loop & 1) {
            return sub_main_00543EEC(segment, curve, key, curve->Duration() * (f32)(loop + 1), frame);
        }
        break;
    }
    return sub_main_0054703C(segment, curve, key, curve->Duration() * (f32)loop, frame);
}
