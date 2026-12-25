//@flags: fpreg
//! 0x004CA3D4 sub_main_004CA3D4
#include <math.h>
#include "types.h"
#include "main/Unk_main_004CA3D4.h"

static __forceinline bool IsNear(f32 a, f32 b) {
    f32 epsilon = 0.000001f;
    return fabsf(a - b) <= epsilon;
}

extern "C" s32 sub_main_004CA3D4(Unk_main_004CA3D4 *self) {
    s32 result = 0;
    if (self->m_1C != 0) {
        f32 value = self->m_28;
        if (((f32) (self->m_30)) > 0.0f) {
            result = IsNear(value, self->m_38) ? 1 : 0;
        } else if (((f32) (self->m_30)) < 0.0f) {
            f32* p_345 = &self->m_34;
            result = IsNear(value, (*p_345)) ? 1 : 0;
        } else if (IsNear(value, self->m_34) || IsNear(value, self->m_38)) {
            result = 1;
        }
    }
    return result;
}
