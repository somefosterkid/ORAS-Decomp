//! 0x0011BD64 sub_main_0011BD64
#include "types.h"
#include "Unk_main_vtable_005DB3DC.h"
extern "C" void sub_main_00126C54(u32 *position, s32 n);
extern "C" s32 sub_main_0011BD64(Unk_main_vtable_005DB3DC *self, void *dst, u32 size)
{
    self->m_34->vf3((s64)self->m_18, 0);
    s32 read = self->m_34->vf11(dst, size);
    if (read > 0)
        sub_main_00126C54(&self->m_14, read);
    return read;
}
