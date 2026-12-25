//! 0x0054787C sub_main_0054787C
#include "Unk_FloatCurve.h"
#include "types.h"

typedef Unk_CurveKeyHermite48 Key;

extern "C" bool sub_main_0054787C(Unk_FloatSegment* segment, const Unk_FloatCurve<Key>* curve, const Key* key, f32 offset,                               f32 frame) {
    const Unk_FloatCurve<Unk_CurveKeyHermite48>*curve_t = (const Unk_FloatCurve<Unk_CurveKeyHermite48>*)curve;
    const Unk_CurveKeyHermite48*key_t = (const Unk_CurveKeyHermite48*)key;
    const Key*next;
    f32 start;
    f32 end;
    f32 v0;
    f32 v1;
    f32 m0;
    f32 m1;
    next = key + 1;
    start = Unk_MoveFrame(key_t->Frame(curve_t), offset, curve_t->startFrame);
    end = Unk_MoveFrame(next->Frame(curve), offset, curve->startFrame);
    if (frame < start || end <= frame) {
        return false;
    }
    segment->key = next;
    switch (curve->interpolation) {
    case 0:
        {
            v0 = key_t->Value(curve_t);
            segment->startFrame = start;
            segment->coef[1] = 0.0f;
            segment->coef[2] = 0.0f;
            segment->coef[3] = 0.0f;
            segment->endFrame = end;
            segment->coef[0] = v0;
        break;
        }
    case 1:
        {
            v0 = key->Value(curve);
            segment->Set(start, end, v0, (next->Value(curve) - v0) / (end - start), 0.0f, 0.0f);
            break;
        }
    case 2:
        {
            v0 = key_t->Value(curve_t);
            v1 = next->Value(curve);
            m0 = key->OutSlope();
            m1 = next->InSlope();
            segment->SetHermite(start, end, v0, v1, m0, m1);
            break;
        }
    }
    return true;
}
