//! 0x005454E4 sub_main_005454E4
#include "types.h"
#include "Unk_FloatCurve.h"

extern "C" bool sub_main_00547740(Unk_FloatSegment *segment, const Unk_FloatCurve<Unk_CurveKeyUnified96> *curve, const Unk_CurveKeyUnified96 *key, f32 offset, f32 frame);
extern "C" bool sub_main_00544614(Unk_FloatSegment *segment, const Unk_FloatCurve<Unk_CurveKeyUnified96> *curve, const Unk_CurveKeyUnified96 *key, f32 duration, f32 frame);

extern "C" bool sub_main_005454E4(const Unk_FloatCurve<Unk_CurveKeyUnified96> *curve, Unk_FloatSegment *segment, f32 frame) {
    f32 start;
    const Unk_CurveKeyUnified96 *first = curve->First();
    const Unk_CurveKeyUnified96 *key = static_cast<const Unk_CurveKeyUnified96 *>(segment->key);
    Unk_FloatSegment * segment_in = segment;
    s32 loop = segment_in->loop;
    u8 repeat;
    if (key == curve->Last() || key == first) {
        ++loop;
        segment->loop = loop;
        if (loop == 0) {
            return sub_main_00547740(segment, curve, first, 0.0f, frame);
        }
        repeat = loop > 0 ? curve->postRepeat : curve->preRepeat;
        switch (repeat) {
        case UNK_CURVE_REPEAT_CONSTANT:
            {
                const Unk_CurveKeyUnified96 *last = curve->Last();
                start = curve->startFrame + last->frame;
                f32 value = last->value;
                f32 value_in = value;
                segment->key = 0;
                segment->loop = 1;
                segment->startFrame = !(start <= curve->endFrame) ? curve->endFrame : start;
                segment->endFrame = 3.4028235e38f;
                segment->coef[0] = value_in;
                segment->coef[1] = 0.0f;
                segment->coef[2] = 0.0f;
                segment->coef[3] = 0.0f;
                return true;
            }
        case UNK_CURVE_REPEAT_MIRROR:
            const Unk_FloatCurve<Unk_CurveKeyUnified96> * curve_in = curve;
            if (loop & 1) {
                f32 duration = curve_in->Duration() * (f32)(loop + 1);
                return sub_main_00544614(segment, curve_in, curve_in->Last(), duration, frame);
            }
            // fall through
        default:
            const Unk_FloatCurve<Unk_CurveKeyUnified96> * curve_in_2 = curve;
            return sub_main_00547740(segment, curve_in_2, first, curve_in_2->Duration() * (f32)loop, frame);
        }
    }
    if (loop == 0) {
        return sub_main_00547740(segment, curve, key, 0.0f, frame);
    }
    repeat = loop > 0 ? curve->postRepeat : curve->preRepeat;
    switch (repeat) {
    case UNK_CURVE_REPEAT_MIRROR:
        if (loop & 1) {
            return sub_main_00544614(segment, curve, key, curve->Duration() * (f32)(loop + 1), frame);
        }
        break;
    }
    return sub_main_00547740(segment, curve, key, curve->Duration() * (f32)loop, frame);
}
