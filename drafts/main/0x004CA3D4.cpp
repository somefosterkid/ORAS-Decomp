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
        bool h1 = ((f32) (self->m_30)) > 0.0f;
        f32 h0 = *&self->m_34;
        if (h1) {
            result = IsNear(self->m_28, self->m_38) ? 1 : 0;
        } else if (((f32) (self->m_30)) < 0.0f) {
            f32 h2 = h0;
            result = IsNear(self->m_28, (h2)) ? 1 : 0;
        } else if (IsNear(self->m_28, self->m_34) || IsNear(self->m_28, self->m_38)) {
            result = 1;
        }
    }
    return result;
}
