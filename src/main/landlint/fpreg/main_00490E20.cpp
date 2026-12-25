//@flags: fpreg
//! 0x00490E20 sub_main_00490E20
#include "types.h"
#include "main/Unk_main_struct_0048E0EC.h"
#include "main/sub_main_0038E878.h"
#include "main/sub_main_0039C320.h"
#include "proto/sub_main_0044FC88.h"
#include "main/sub_main_0044FFC4.h"
#include "main/sub_main_0048F3F0.h"

static inline void TwinHeld(Unk_main_struct_0048E0EC *self, u32 handle, int kHeld)
{
    if (self->m_f9 != 0) {
        if (self->m_f8 != 0) {
            sub_main_0044FFC4(1.0f);
        } else {
            sub_main_0044FC88(handle, kHeld, -1, 0);
        }
    }
}

extern "C" void sub_main_00490E20(Unk_main_struct_0048E0EC *self) {
    sub_main_0038E878(self->m_fc, 0x5A, self->m_88);
    u32 handle = self->m_64;
    if (handle != 0) {
        TwinHeld(self, handle, 60);
    }
    u32 i = 0;
    do {
        f32 value = self->m_10c[i];
        if (self->m_54[i] != 0) {
            sub_main_0039C320(self->m_88, value);
        }
        i++;
    } while (i < 4U);
    self->vf15(1.0f, 0.0f);
    sub_main_0048F3F0(self);
    self->m_d0 = self->m_d4;
}
