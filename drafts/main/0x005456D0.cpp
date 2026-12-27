//! 0x005456D0 sub_main_005456D0
#include "Unk_FloatCurve.h"

typedef Unk_CurveKeyHermite48 Key;
typedef Unk_FloatCurve<Key> Curve;

// the segment starting (Forward) or ending (Backward) at key, if it holds frame; its frames are moved by offset
extern "C" bool sub_main_0054787C(Unk_FloatSegment* segment, const Curve* curve, const Key* key, f32 offset, f32 frame);
extern "C" bool sub_main_00544758(Unk_FloatSegment* segment, const Curve* curve, const Key* key, f32 offset, f32 frame);

extern "C" bool sub_main_005456D0(const Curve* curve, Unk_FloatSegment* segment, f32 frame) {
    const Key* first = curve->First();
    s32 loop = segment->loop;
    const Key* key = static_cast<const Key*>(segment->key);
    u8 repeat;
    const Curve* h0 = curve;
    if (key == curve->Last() || key == first) {
        ++loop;
        segment->loop = loop;
        if (loop == 0) {
            return sub_main_0054787C(segment, curve, first, 0.0f, frame);
        }
        repeat = loop > 0 ? curve->postRepeat : curve->preRepeat;
        switch (repeat) {
        case UNK_CURVE_REPEAT_CONSTANT:
            {
                const Key* last = curve->Last();
                f32 start = last->Frame(h0) + h0->startFrame;
                f32 value = last->Value(curve);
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
                return sub_main_00544758(segment, curve, curve->Last(), offset, frame);
            }
            // fall through
        default:
            return sub_main_0054787C(segment, curve, curve->First(), curve->Duration() * (f32)loop, frame);
        }
    }
    if (loop == 0) {
        return sub_main_0054787C(segment, curve, key, 0.0f, frame);
    }
    repeat = loop > 0 ? curve->postRepeat : curve->preRepeat;
    switch (repeat) {
    case UNK_CURVE_REPEAT_MIRROR:
        if (loop & 1) {
            return sub_main_00544758(segment, curve, key, curve->Duration() * (f32)(loop + 1), frame);
        }
        break;
    }
    return sub_main_0054787C(segment, curve, key, curve->Duration() * (f32)loop, frame);
}
