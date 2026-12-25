//! 0x00544EC8 sub_main_00544EC8
// twin of 0x00545B08 sub_main_00545B08 (tools/g6/twinxfer.py, distance 0)
#include "Unk_FloatCurve.h"

typedef Unk_CurveKeyLinear64 Key;
typedef Unk_FloatCurve<Key> Curve;

// the segment starting (Forward) or ending (Backward) at key, if it holds frame; its frames are moved by offset
extern "C" bool sub_main_00547204(Unk_FloatSegment* segment, const Curve* curve, const Key* key, f32 offset, f32 frame);
extern "C" bool sub_main_005440CC(Unk_FloatSegment* segment, const Curve* curve, const Key* key, f32 offset, f32 frame);

static __forceinline bool Ask1(const Key*key, const Curve*curve) {
    if (key == curve->Last()) {
        return true;
    }
    return false;
}

static __forceinline bool Call1(Unk_FloatSegment* a0, const Curve* a1, const Key* a2, f32 a3, f32 a4) { return sub_main_005440CC(a0, a1, a2, a3, a4); }
extern "C" bool sub_main_00544EC8(const Curve* curve, Unk_FloatSegment* segment, f32 frame) {
    const Key* first = curve->First();
    const Key* key = static_cast<const Key*>(segment->key);
    s32 loop = segment->loop;
    u8 repeat;
    if (Ask1(key, curve) || key == first) {
        ++loop;
        segment->loop = loop;
        if (loop == 0) {
            return sub_main_00547204(segment, curve, first, 0.0f, frame);
        }
        repeat = loop > 0 ? curve->postRepeat : curve->preRepeat;
        switch (repeat) {
        case UNK_CURVE_REPEAT_CONSTANT:
            {
                const Key* last = curve->Last();
                const Curve* curve_in = curve;
                f32 start = last->Frame(curve_in) + curve_in->startFrame;
                f32 value = last->Value(curve);
                Unk_FloatSegment* segment_in = segment;
                f32 value_in = value;
                segment_in->loop = 1;
                segment_in->key = 0;
                segment_in->startFrame = start <= curve->endFrame ? start : curve->endFrame;
                segment_in->endFrame = 3.4028235e38f;
                segment_in->coef[0] = value_in;
                segment_in->coef[1] = 0.0f;
                segment_in->coef[2] = 0.0f;
                segment_in->coef[3] = 0.0f;
                return true;
            }
        case UNK_CURVE_REPEAT_MIRROR:
            if (loop & 1) {
                f32 start = curve->startFrame;
                f32 end = curve->endFrame;
                f32 rhs = (f32)(loop + 1);
                f32 offset = (end - start) * rhs;
                return Call1(segment, curve, curve->Last(), offset, frame);
            }
            // fall through
        default:
            return sub_main_00547204(segment, curve, curve->First(), curve->Duration() * (f32)loop, frame);
        }
    }
    if (loop == 0) {
        return sub_main_00547204(segment, curve, key, 0.0f, frame);
    }
    repeat = loop > 0 ? curve->postRepeat : curve->preRepeat;
    switch (repeat) {
    case UNK_CURVE_REPEAT_MIRROR:
        if (loop & 1) {
            return sub_main_005440CC(segment, curve, key, curve->Duration() * (f32)(loop + 1), frame);
        }
        break;
    }
    f32 end = curve->endFrame;
    f32 start = curve->startFrame;
    return sub_main_00547204(segment, curve, key, (end - start) * (f32)loop, frame);
}