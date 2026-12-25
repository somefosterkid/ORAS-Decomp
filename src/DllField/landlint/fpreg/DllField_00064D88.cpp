//@flags: fpreg
//! DllField:0x00064D88 sub_DllField_00064D88
#include "types.h"
#include "DllField/FieldSlideWith.h"
#include "DllField/sub_DllField_00000C00.h"
#include "DllField/sub_DllField_000016E0.h"
#include "DllField/sub_DllField_000016E8.h"

extern "C" s32 sub_DllField_00064D88(FieldSlide * self, const FieldSlideHit * in, FieldSlideHit * out, s32 kind) {
    const FieldSlideHit *in2 = in;  // needed for the match
    FieldSlideHit * out2 = out;  // needed for the match
    s32 kind2 = kind;  // needed for the match
    FieldSlide *self2 = self;  // needed for the match
    s32 retry = 1;
    u32 v = sub_DllField_00000C00(self2->m_c);
    if (sub_DllField_000016E8(v) != 0 || sub_DllField_000016E0(v) != 0) {
        retry = 0;
    }
    s32 retry_in = retry;  // needed for the match
    return self2->With(in2, out2, kind2, retry_in, data_DllField_000F1000.m_38, data_DllField_000F1000.m_a0);
}
