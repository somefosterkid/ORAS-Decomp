//! 0x005452C0 sub_main_005452C0
#include "Unk_FloatCurve.h"
#include "types.h"

typedef Unk_CurveKeyUnified48 Key;
typedef Unk_FloatCurve<Key> Curve;

// the segment starting (Forward) or ending (Backward) at key, if it holds frame; its frames are moved by offset
extern "C" bool sub_main_0054755C(Unk_FloatSegment* segment, const Curve* curve, const Key* key, f32 offset, f32 frame);
extern "C" bool sub_main_00544430(Unk_FloatSegment* segment, const Curve* curve, const Key* key, f32 offset, f32 frame);

static __forceinline f32 FrameOf(const Key* k, f32 s) { const f32 unit = 1.0f / 32.0f; return (f32)k->frame * unit * s; }
static __forceinline f32 ValueOf(const Key* k, f32 s, f32 o) { return (f32)k->value * s + o; }
extern "C" bool sub_main_005452C0(const Curve* curve, Unk_FloatSegment* segment, f32 frame) {
    
    const Key*key;
    s32 loop;
    u8 repeat;
    
    
    
    
    
    
    const Key * last_n = curve->Last();
    const Key * first = curve->First();
    key = static_cast<const Key*>(segment->key);
    loop = segment->loop;
    if (key == last_n || key == first) {
        ++loop;
        segment->loop = loop;
        if (loop == 0) {
            return sub_main_0054755C(segment, curve, first, 0.0f, frame);
        }
        if (loop > 0) repeat = curve->postRepeat; else repeat = curve->preRepeat;
        switch (repeat) {
        case UNK_CURVE_REPEAT_CONSTANT:
            {
                const Key * last = curve->Last();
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
                return sub_main_00544430(segment, curve, curve->Last(), offset, frame);
            }
        default:
            return sub_main_0054755C(segment, curve, curve->First(), curve->Duration() * (f32)loop, frame);
        }
    }
    if (loop == 0) {
        return sub_main_0054755C(segment, curve, key, 0.0f, frame);
    }
    repeat = loop > 0 ? curve->postRepeat : curve->preRepeat;
    switch (repeat) {
    case UNK_CURVE_REPEAT_MIRROR:
        if (loop & 1) {
            return sub_main_00544430(segment, curve, key, curve->Duration() * (f32)(loop + 1), frame);
        }
        break;
    }
    return sub_main_0054755C(segment, curve, key, curve->Duration() * (f32)loop, frame);
}
