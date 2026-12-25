//@flags: fpreg
//! 0x0054703C sub_main_0054703C
#include "Unk_FloatCurve.h"

typedef Unk_CurveKeyLinear32 Key;

extern "C" bool sub_main_0054703C(Unk_FloatSegment* segment, const Unk_FloatCurve<Key>* curve, const Key* key, f32 offset,
                              f32 frame) {
    f32 offset_l;
    const Key*key_c = key;
    Unk_FloatSegment* segment_l = segment;
    offset_l = offset;
    if (!Unk_CurveSegmentForward(segment_l, curve, key_c, offset_l, frame)) {
        return false;
    }
    return true;
}
