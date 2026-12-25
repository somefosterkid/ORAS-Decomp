//@flags: fpreg
//! 0x00485A5C sub_main_00485A5C
#include "types.h"
#include "MathTypes.h"
#include "main/Unk_sub_main_00485A5C.h"

extern u32 data_005A5730;
extern "C" f32 data_0057C580[];
extern const Vec3 data_00672DA0;
extern const Vec3 data_00672DD0;

// the roll angle, kept inside the two limits
static __forceinline void SetRoll(Unk_sub_main_00485A5C_Arg0 *self, f32 value) {
    const f32 *p = data_0057C580;
    self->m_2c = value;
    if (self->m_2c > *p || (p = &data_0057C580[1], self->m_2c < *p)) {
        self->m_2c = *p;
    }
}

// takes the four vectors and the angles (degrees -> radians) of a source, or the fixed values without one
extern "C" void sub_main_00485A5C(Unk_sub_main_00485A5C_Arg0 *self, const Unk_sub_main_00485A5C_Arg1 *src) {
    self->m_78 = 2;
    self->m_74 = 0.0f;
    self->m_1c = src;
    const Unk_sub_main_00485A5C_Angles *angles = 0;
    if (src != 0) {
        angles = &src->m_274;
        self->m_44 = src->m_24c;
        self->m_50 = src->m_240;
        self->m_5c = src->m_228;
        self->m_68 = src->m_234;
        if (self->m_2 == 1) {
            self->m_78 = 0;
        }
    } else {
        const Vec3 &zero = data_00672DA0;
        self->m_44 = data_00672DD0;
        self->m_50 = zero;
        self->m_5c = zero;
        self->m_68 = zero;
    }
    self->m_28 = data_005A5730;
    self->m_2c = 0.0f;
    if (angles != 0) {
        self->m_20 = angles->m_2c * 0.017453292f;
        self->m_24 = angles->m_30 * 0.017453292f;
        self->m_14 = angles->m_24;
        self->m_18 = angles->m_28;
        SetRoll(self, angles->m_34 * 0.017453292f);
    } else {
        self->m_20 = -0.34906584f;
        self->m_14 = 1.0f;
        self->m_24 = 0.0f;
        self->m_18 = 0.0f;
    }
}
