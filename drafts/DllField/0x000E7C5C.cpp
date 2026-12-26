//! DllField:0x000E7C5C sub_DllField_000E7C5C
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
s32 sub_DllField_00064BFC(FieldSlide *self, const FieldSlideHit *in, FieldSlideHit *out, s32 *value);
s32 sub_DllField_00075C1C(const FieldSlideHit *in, void *model);
}

// same steps as 0x00064BFC, which the other states call
static inline s32 FieldSlide_Move(FieldSlide *self, const FieldSlideHit *in, FieldSlideHit *out, s32 *value) {
    s32 kind = sub_DllField_00064AC0(self, in, out, value);
    s32 retry = 1;
    s32 v = sub_DllField_00000C00(self->m_c);
    if (sub_DllField_000016E8(v) != 0 || sub_DllField_000016E0(v) != 0) {
        retry = 0;
    }
    return self->With(in, out, kind, retry, data_DllField_000F1000.m_38, data_DllField_000F1000.m_98);
}

// the model stands: it may start to move when the wanted way is the one it faces
static inline s32 FieldSlide_Stand(FieldSlide *self, const FieldSlideHit *in, FieldSlideHit *out) {
    s32 own = sub_DllField_00000C30(self->m_c);
    s32 type = sub_DllField_00075C1C(in, self->m_c);
    if (type != 9) {
        if (own != type) {
            return 0xE;
        }
        return sub_DllField_00064BFC(self, in, out, 0);
    }
    if (self->m_14 != 0) {
        return 1;
    }
    return 0;
}

static __forceinline bool Ask1(s32 type, s32 own) {
    if (type == own) {
        return true;
    }
    return false;
}

// the model turns
static inline s32 FieldSlide_Turn(FieldSlide *self, const FieldSlideHit *in, FieldSlideHit *out) {
    s32 own = sub_DllField_00000C30(self->m_c);
    s32 type = sub_DllField_00075C1C(in, self->m_c);
    if (type != 9 && !Ask1(type, own)) {
        sub_DllField_00000C60(self->m_c);
    } else if (sub_DllField_00000DF0(self->m_c) == 0) {
        return 0;
    }
    return sub_DllField_00064BFC(self, in, out, 0);
}

extern "C" s32 sub_DllField_000E7C5C(FieldSlide *self, const FieldSlideHit *in, FieldSlideHit *out, s32 value) {
    s32 result = 0;
    FieldSlideHit hit;
    if (sub_DllField_00064C88(self, in, &hit, value)) {
        *out = hit;
    }
    switch (self->m_14) {
    case 0:
        result = FieldSlide_Stand(self, &hit, out);
        break;
    case 1:
        result = sub_DllField_00064BFC(self, &hit, out, 0);
        break;
    case 4:
        { s32 rc = FieldSlide_Move(self, &hit, out, 0); result = rc; }
        break;
    case 2:
    case 3:
        result = FieldSlide_Turn(self, &hit, out);
        break;
    }
    return result;
}
