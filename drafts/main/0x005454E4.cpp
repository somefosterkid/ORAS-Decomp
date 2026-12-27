//! 0x005454E4 sub_main_005454E4
#include "types.h"
#include "Unk_FloatCurve.h"

typedef Unk_CurveKeyUnified96 Key;
typedef Unk_FloatCurve<Key> Curve;

extern "C" bool sub_main_00547740(Unk_FloatSegment *segment, const Curve *curve, const Key *key, f32 offset, f32 frame);
extern "C" bool sub_main_00544614(Unk_FloatSegment *segment, const Curve *curve, const Key *key, f32 offset, f32 frame);

static __forceinline f32 FrameOf(const Key *k) { return k->frame; }
static __forceinline f32 ValueOf(const Key *k) { return k->value; }

extern "C" bool sub_main_005454E4(const Curve *curve, Unk_FloatSegment *segment, f32 frame) {
    Unk_FloatSegment * h0 = segment;
    const Unk_FloatCurve<Unk_CurveKeyUnified96> *curve_t = (const Unk_FloatCurve<Unk_CurveKeyUnified96> *)curve;
    const Key *key;
    s32 loop;
    u8 repeat;
    const Key *last_n;
    const Key *first;
    const Key *last;
    f32 start;
    f32 value;
    f32 offset;
    last_n = curve->Last();
    first = curve->First();
    key = static_cast<const Key *>(segment->key);
    loop = segment->loop;
    if (key == last_n || key == first) {
        ++loop;
        segment->loop = loop;
        if (loop == 0) {
            return sub_main_00547740(segment, curve, first, 0.0f, frame);
        }
        if (loop > 0) {
            repeat = curve->postRepeat;
        } else {
            repeat = curve->preRepeat;
        }
        switch (repeat) {
        case UNK_CURVE_REPEAT_CONSTANT:
            {
                last = curve->Last();
                start = FrameOf(last) + curve->startFrame;
                value = ValueOf(last);
                segment->key = 0;
                segment->loop = 1;
                segment->Set(start <= curve->endFrame ? start : curve->endFrame, 3.4028235e38f, value, 0.0f, 0.0f, 0.0f);
                return true;
            }
        case UNK_CURVE_REPEAT_MIRROR:
            if (loop & 1) {
                offset = curve->Duration() * (f32)(loop + 1);
                return sub_main_00544614(segment, curve, curve->Last(), offset, frame);
            }
        default:
            return sub_main_00547740(segment, curve, curve->First(), curve->Duration() * (f32)loop, frame);
        }
    }
    if (loop == 0) {
        return sub_main_00547740(segment, curve, key, 0.0f, frame);
    }
    repeat = loop > 0 ? curve_t->postRepeat : curve_t->preRepeat;
    switch (repeat) {
    case UNK_CURVE_REPEAT_MIRROR:
        if (loop & 1) {
            return sub_main_00544614(segment, curve, key, curve->Duration() * (f32)(loop + 1), frame);
        }
        break;
    }
    return sub_main_00547740(h0, curve, key, curve->Duration() * (f32)loop, frame);
}
