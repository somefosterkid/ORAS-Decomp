//@flags: fpreg
//! DllFieldEventFishing:0x000011F8 sub_DllFieldEventFishing_000011F8
#include "types.h"
#include "DllFieldEventFishing/Unk_DllFieldEventFishing_vtable_00002198.h"

extern "C" void sub_DllFieldEventFishing_000011F8(Unk_DllFieldEventFishing_vtable_00002198 *self, s32 first, s32 value) {
    s32 i = 0;
    do {
        self->m_c4->vf66(0, 0, 0, i, -1, 0);
        self->m_c4->vf66(self->m_5c, self->m_64[first + i], 0, i, -1, 0);
        self->m_c4->vf53(i, 1.0f);
        self->m_c4->vf64(value, i);
        i += 1;
    } while (i < 4);
}
