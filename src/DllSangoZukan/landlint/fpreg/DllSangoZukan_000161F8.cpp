//@flags: fpreg
//! DllSangoZukan:0x000161F8 sub_DllSangoZukan_000161F8
#include "types.h"
#include "DllSangoZukan/sub_DllSangoZukan_000161F8.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000B70.h"

extern "C" void sub_DllSangoZukan_000161F8(Unk_DllSangoZukan_vtable_00030DAC *self) {
    void *target = self->m_38;
    if (target != 0) {
        { s32 left = (s32) (200.0f - (self->m_40 * 100.0f)); s32 top = (s32) (120.0f - (self->m_40 * 100.0f)); s32 right = (s32) (200.0f + (self->m_40 * 100.0f)); s32 bottom = (s32) (120.0f + (self->m_40 * 100.0f)); sub_DllSangoZukan_00000B70(target, left, top, right, bottom);
        }
    }
}
