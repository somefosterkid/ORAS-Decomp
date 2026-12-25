//@flags: fpreg
//! 0x00479874 sub_main_00479874
#include "types.h"
#include "main/Unk_main_struct_00479874.h"

static __forceinline f32 Clamp_00479874(f32 x, f32 lo, f32 hi)
{
    if (hi <= x) {
        x = hi;
    } else if (x <= lo) {
        x = lo;
    }
    return x;
}

extern "C" void sub_main_00479874(Unk_main_struct_00479874 *self, const Unk_main_Param_00479874 *param)
{
    if (self->m_29 != 0) {
        self->m_140 = *param;
        f32 value = Clamp_00479874(param->m_value + 0.5f, 0.0f, 1.0f);
        self->m_154 = 0;
        self->m_140.m_value = value;
        self->m_150 = self->m_14c;
        if (self->m_140.m_type == 0) {
            self->m_14c = value;
        }
    }
}
