//! DllField:0x000988D8 sub_DllField_000988D8
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_sub_000988D8_Arg0.h"
#include "DllField/sub_DllField_000048C0.h"

//softfp-evidence: DllField 0x000988D8 (Rev 2) takes the float from the stack (vldr s0, [sp, #8] at entry) between the other stacked arguments, not from s0
extern "C" __softfp void sub_DllField_000988D8(Unk_DllField_sub_000988D8_Arg0 *self, u8 param_2, u16 param_3, s8 param_4, u16 param_5, u8 param_6, f32 param_7, const Vec3 &p)
{
    if (self->m_31 == 3) {
        return;
    }
    const u8 &k2 = 2;
    self->m_30 = param_2;
    self->m_31 = k2;
    self->m_32 = param_3;
    self->m_34 = param_4;
    self->m_36 = param_5;
    self->m_38 = param_6;
    self->m_3C = param_7;
    self->m_40 = p;
    self->m_60 = 0;
    sub_DllField_000048C0(self->m_0, k2);
}
