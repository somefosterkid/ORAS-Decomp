//@flags: fpic
//! 0x00546F44 sub_main_00546F44
#include "Unk_FloatCurve.h"

extern "C" f32 sub_main_00546F44(const Unk_FloatCurve<Unk_CurveKeyHermite128>* curve, f32 frame) {
    return Unk_EvaluateHermite(curve, frame);
}
