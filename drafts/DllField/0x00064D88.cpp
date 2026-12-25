//@flags: fpreg
//! DllField:0x00064D88 sub_DllField_00064D88
#include "types.h"
#include "DllField/FieldSlideWith.h"

extern "C" {
s32 sub_DllField_00000C00(void *model);
s32 sub_DllField_000016E0(s32 v);
s32 sub_DllField_000016E8(s32 v);
}

extern "C" s32 sub_DllField_00064D88(FieldSlide * self, const FieldSlideHit * in, FieldSlideHit * out, s32 kind) {
    const FieldSlideHit *in_c = in;
    FieldSlideHit * out_l = out;
    s32 kind_l = kind;
    FieldSlide *self_c = self;
    s32 retry = 1;
    s32 v = sub_DllField_00000C00(self_c->m_c);
    if (sub_DllField_000016E8(v) != 0 || sub_DllField_000016E0(v) != 0) {
        retry = 0;
    }
    s32 retry_in = retry;
    return self_c->With(in_c, out_l, kind_l, retry_in, data_DllField_000F1000.m_38, data_DllField_000F1000.m_a0);
}
