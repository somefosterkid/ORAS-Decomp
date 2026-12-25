//@flags: fpreg
//! 0x0054755C sub_main_0054755C
#include "Unk_FloatCurve.h"

typedef Unk_CurveKeyUnified48 Key;

extern "C" bool sub_main_0054755C(Unk_FloatSegment* segment, const Unk_FloatCurve<Key>* curve, const Key* key, f32 offset,
                              f32 frame) {
  f32 frame_l = frame;
    const Key*key_c = key;
    return Unk_CurveSegmentForward(segment, curve, key_c, offset, frame_l);
}
