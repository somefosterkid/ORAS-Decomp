// Runs the slide step (DllField 0x0007468C) with a chosen pair of handlers. The callers that decide on a move
// (0x00064BFC, 0x000E7C5C, 0x000E7E70, 0x000E8870 and neighbours) all end in this inline.
#pragma once
#include "DllField/FieldSlide.h"

extern "C" s32 sub_DllField_0007468C(FieldSlide *self, const FieldSlideHit *in, FieldSlideHit *out, s32 kind,
                                     s32 retry);

inline s32 FieldSlide::With(const FieldSlideHit *in, FieldSlideHit *out, s32 kind, s32 retry,
                            FieldSlideResolve resolve, FieldSlideStep step) {
    data_DllField_00141690.m_2c = resolve;
    data_DllField_00141690.m_34 = step;
    return sub_DllField_0007468C(this, in, out, kind, retry);
}
