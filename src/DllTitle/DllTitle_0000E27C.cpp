//@flags: fpreg
//! DllTitle:0x0000E27C sub_DllTitle_0000E27C
#include "types.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F0C8.h"

extern "C" bool sub_DllTitle_0000E27C(Unk_DllTitle_vtable_0001F0C8 *self, u32 ctx, Unk_DllTitle_VideoHeap *heap,
                                    const Unk_DllTitle_VideoInfo *first, const Unk_DllTitle_VideoInfo *second)
{
    if (!heap) {
        return false;
    }
    self->m_c = second;
    self->m_4 = heap;
    self->m_8 = first;
    if (first && !sub_DllTitle_0001335C(self, ctx, first, self->m_10, self->m_34, self->m_1c)) {
        return false;
    }
    if (self->m_c) {
        if (self->m_c->m_8 != 6) {
            return false;
        }
        if (!sub_DllTitle_0001335C(self, ctx, self->m_c, &self->m_10[2], &self->m_34[2], self->m_24)) {
            return false;
        }
        self->m_30 = 0x401;
    }
    return true;
}
