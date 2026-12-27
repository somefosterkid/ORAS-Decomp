//! DllField:0x000E8870 sub_DllField_000E8870
#include "types.h"
#include "proto/sub_DllField_00000DF0.h"
#include "DllField/FieldSlide.h"

extern "C" {
s32 sub_DllField_00000C30(void *model);
void sub_DllField_00000C60(void *model);
s32 sub_DllField_00075C1C(const FieldSlideHit *in, void *model);
s32 sub_DllField_00064284(FieldSlide *self, const FieldSlideHit *in, FieldSlideHit *out, s32 *value);
s32 sub_DllField_00064450(FieldSlide *self, const FieldSlideHit *in, FieldSlideHit *out);
s32 sub_DllField_0007468C(FieldSlide *self, const FieldSlideHit *in, FieldSlideHit *out, s32 kind, s32 retry);
}
static inline void FieldSlide_SetHandlers(FieldSlideStep step, FieldSlideResolve resolve) {
    data_DllField_00141690.m_34 = step;
    data_DllField_00141690.m_2c = resolve;
}

static inline void FieldSlide_Install() {
    FieldSlideStep step = data_DllField_000F1000.m_b8;
    FieldSlideResolve resolve = data_DllField_000F1000.m_38;
    data_DllField_00141690.m_34 = step;
    data_DllField_00141690.m_2c = resolve;
}

static inline s32 FieldSlide_Stopped(const FieldSlide *self) {
    s32 val = 0x5A;
    if (self->m_3c <= val) {
        if (self->m_14 == 0) {
            return 0;
        }
        if (self->m_38 >= 10) {
            return 0x11;
        }
    }
    return 1;
}

extern "C" s32 sub_DllField_000E8870(s32 arg0, FieldSlide * self, FieldSlideHit * out, const FieldSlideHit * in) {
    FieldSlideHit * h1 = out;
    s32 kind;
    s32 ret = 0;
    switch (self->m_14) {
    case 0:
        {
            s32 own = sub_DllField_00000C30(self->m_c);
            const FieldSlideHit * h0 = in;
            s32 type = sub_DllField_00075C1C(h0, self->m_c);
            if (type == 9) {
                return FieldSlide_Stopped(self);
            }
            if (own != type && in->m_19 == 0) {
                return 0xE;
            }
            return sub_DllField_00064450(self, in, out);
        }
    case 1:
        kind = sub_DllField_00064284(self, in, out, 0);
        FieldSlide_Install();
        break;
    case 4:
        kind = sub_DllField_00064284(self, in, out, 0);
        FieldSlide_Install();
        break;
    case 2:
    case 3:
        {
            s32 own = sub_DllField_00000C30(self->m_c);
            s32 type = sub_DllField_00075C1C(in, self->m_c);
            if (type != 9 && type != own) {
                sub_DllField_00000C60(self->m_c);
                kind = sub_DllField_00064284(self, in, out, 0);
                FieldSlide_Install();
                break;
            }
            if (sub_DllField_00000DF0(self->m_c) == 0) {
                return ret;
            }
            kind = sub_DllField_00064284(self, in, h1, 0);
            FieldSlide_Install();
            break;
        }
    default:
        return (s8)ret;
    }
    return sub_DllField_0007468C(self, in, out, kind, 0);
}
