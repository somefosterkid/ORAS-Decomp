//! DllField:0x00064BFC sub_DllField_00064BFC
#include "types.h"
#include "DllField/FieldSlideWith.h"

extern "C" {
s32 sub_DllField_00000C00(void *model);
s32 sub_DllField_00000C30(void *model);
void sub_DllField_00000C60(void *model);
s32 sub_DllField_00000DF0(void *model);
s32 sub_DllField_000016E0(s32 v);
s32 sub_DllField_000016E8(s32 v);
bool sub_DllField_00064C88(FieldSlide *self, const FieldSlideHit *in, FieldSlideHit *out, s32 value);
s32 sub_DllField_00064AC0(FieldSlide *self, const FieldSlideHit *in, FieldSlideHit *out, s32 *value);
s32 sub_DllField_00075C1C(const FieldSlideHit *in, void *model);
}

extern "C" s32 sub_DllField_00064BFC(FieldSlide *self, const FieldSlideHit *in, FieldSlideHit *out, s32 *value) {
  FieldSlide * self2 = self;  // needed for the match
  s32 * value2 = value;  // needed for the match
    FieldSlide * fieldSlide = self2;  // needed for the match
    s32 kind = sub_DllField_00064AC0(fieldSlide, in, out, value2);
    s32 v;
    s32 retry = 1;
    v = sub_DllField_00000C00(self2->m_c);
    if (sub_DllField_000016E8(v) != 0 || sub_DllField_000016E0(v) != 0) {
        retry = 0;
    }
    return self2->With(in, out, kind, retry, data_DllField_000F1000.m_38, data_DllField_000F1000.m_98);
}
