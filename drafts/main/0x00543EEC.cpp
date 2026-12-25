//! 0x00543EEC sub_main_00543EEC
#include "Unk_FloatCurve.h"

typedef Unk_CurveKeyLinear32 Key;

extern "C" bool sub_main_00543EEC(Unk_FloatSegment* segment, const Unk_FloatCurve<Key>* curve, const Key* key, f32 offset,
                              f32 frame) {
  const Key*key_c = key;
  f32 offset_l;
  Unk_FloatSegment*segment_c5 = segment;
  Unk_FloatSegment*segment_c4 = segment_c5;
  f32 frame_c3 = frame;
  Unk_FloatSegment*segment_c3 = segment_c4;
  const Unk_FloatCurve<Key>*curve_c2 = curve;
  f32 offset_c = offset;
  const Unk_FloatCurve<Key>*curve_c = curve_c2;
  Unk_FloatSegment*segment_c2;
  f32 frame_c2;
  offset_l = offset_c;
  frame_c2 = frame_c3;
  f32 frame_c = frame_c2;
  segment_c2 = segment_c3;
  Unk_FloatSegment*segment_c = segment_c2;
  Unk_FloatSegment* segment_l = segment_c;
  f32 frame_l = frame_c;
    return Unk_CurveSegmentBackward(segment_l, curve_c, key_c, offset_l, frame_l);
}
