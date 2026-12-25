//@flags: fpreg
//! 0x00547334 sub_main_00547334
#include "Unk_FloatCurve.h"

typedef Unk_CurveKeyUnified32 Key;

extern "C" bool sub_main_00547334(Unk_FloatSegment* segment, const Unk_FloatCurve<Key>* curve, const Key* key, f32 offset,
                              f32 frame) {
    const Key*key_c = key;
    Unk_FloatSegment*segment_c = segment;
    if (!Unk_CurveSegmentForward(segment_c, curve, key_c, offset, frame)) {
        return false;
    }
    return true;
}
