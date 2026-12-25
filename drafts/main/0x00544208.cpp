//! 0x00544208 sub_main_00544208
#include "Unk_FloatCurve.h"

typedef Unk_CurveKeyUnified32 Key;

extern "C" bool sub_main_00544208(Unk_FloatSegment* segment, const Unk_FloatCurve<Key>* curve, const Key* key, f32 offset,
                              f32 frame) {
    return Unk_CurveSegmentBackward(segment, curve, key, offset, frame);
}
