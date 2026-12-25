//@flags: fpic
//! 0x00546C2C sub_main_00546C2C
#include "Unk_FloatCurve.h"

extern "C" f32 sub_main_00546C2C(const Unk_FloatCurve<Unk_CurveKeyUnified96>* curve, f32 frame) {
    const Unk_FloatCurve<Unk_CurveKeyUnified96>*curve_c3 = curve;
    const Unk_FloatCurve<Unk_CurveKeyUnified96>*curve_c2 = curve_c3;
    f32 frame_c = frame;
    const Unk_FloatCurve<Unk_CurveKeyUnified96>*curve_c = curve_c2;
    return Unk_EvaluateHermite(curve_c, frame_c);
}
