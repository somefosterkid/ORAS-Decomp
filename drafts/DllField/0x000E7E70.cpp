//@flags: fpreg
//! DllField:0x000E7E70 sub_DllField_000E7E70
#include "types.h"
#include "DllField/FieldSlideWith.h"

extern "C" {
s32 sub_DllField_00000C30(void *model);
void sub_DllField_00000C60(void *model);
s32 sub_DllField_00000DF0(void *model);
s32 sub_DllField_00064AC0(FieldSlide *self, const FieldSlideHit *in, FieldSlideHit *out, s32 *value);
}

static inline s32 FieldSlide_Run(FieldSlide *const &self, const FieldSlideHit *in, FieldSlideHit *out, const s32 &kind, FieldSlideResolve resolve, FieldSlideStep step) {
    data_DllField_00141690.m_34 = step;
    data_DllField_00141690.m_2c = resolve;
    return sub_DllField_0007468C(self, in, out, kind, 1);
}

static inline s32 FieldSlide_Go(FieldSlide *self, const FieldSlideHit *in, FieldSlideHit *out) {
    s32 kind = sub_DllField_00064AC0(self, in, out, 0);
    return FieldSlide_Run(self, in, out, kind, data_DllField_000F1000.m_40, data_DllField_000F1000.m_98);
}

// the model stands: it may start to move when the wanted way is the one it faces
static inline s32 FieldSlide_Stand(FieldSlide *self, const FieldSlideHit *in, FieldSlideHit *out) {
    s32 own = sub_DllField_00000C30(self->m_c);
    if (in->m_0 != 9) {
        if (in->m_0 != own) {
            return 0xE;
        }
        s32 kind = sub_DllField_00064AC0(self, in, out, 0);
        return FieldSlide_Run(self, in, out, kind, data_DllField_000F1000.m_40, data_DllField_000F1000.m_98);
    }
    if (self->m_14 != 0) {
        return 1;
    }
    return 0;
}

// the model turns
static inline s32 FieldSlide_Turn(FieldSlide *self, const FieldSlideHit *in, FieldSlideHit *out) {
    s32 own = sub_DllField_00000C30(self->m_c);
    if (in->m_0 != 9 && in->m_0 != own) {
        sub_DllField_00000C60(self->m_c);
        s32 kind = sub_DllField_00064AC0(self, in, out, 0);
        return FieldSlide_Run(self, in, out, kind, data_DllField_000F1000.m_40, data_DllField_000F1000.m_98);
    }
    if (sub_DllField_00000DF0(self->m_c) == 0) {
        return 0;
    }
    s32 kind = sub_DllField_00064AC0(self, in, out, 0);
    return FieldSlide_Run(self, in, out, kind, data_DllField_000F1000.m_40, data_DllField_000F1000.m_98);
}

extern "C" s32 sub_DllField_000E7E70(FieldSlide *self, const FieldSlideHit *in, FieldSlideHit *out) {
    FieldSlide * h0_1 = self;
    const FieldSlideHit * h0_2 = in;
    s32 result = 0;
    switch (h0_1->m_14) {
    case 0:
        return FieldSlide_Stand(h0_1, in, out);
        break;
    case 1:
    case 4:
        result = FieldSlide_Go(h0_1, in, out);
        break;
    case 2:
    case 3:
        return FieldSlide_Turn(h0_1, h0_2, out);
        break;
    }
    s32 h0_0 = result;
    return h0_0;
}
