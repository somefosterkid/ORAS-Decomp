//! 0x005465D8 sub_main_005465D8
#include "Unk_FloatCurve.h"

extern "C" f32 sub_main_005465D8(const Unk_FloatCurve<Unk_CurveKeyUnified96>* curve, f32 frame) {
    return Unk_EvaluateLinear(curve, frame);
}
