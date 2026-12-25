//@flags: fpreg
//! DllTitle:0x0001AD70 sub_DllTitle_0001AD70
#include "types.h"
#include "DllTitle/Unk_DllTitle_this_000108B8.h"

static __forceinline void Reset(Unk_DllTitle_this_000108B8 *self) {
    self->m_total = 0;
    self->m_perStep = 0;
    const u32 step = 0x10000;
    self->m_1480 = 0x40;
    self->m_1484 = step;
    self->m_148F = false;
    self->m_1491 = false;
}

extern "C" bool sub_DllTitle_0001AD70(Unk_DllTitle_this_000108B8 *self) {
    if (!self->m_reader->vf8()) {
        return false;
    }
    Reset(self);
    return true;
}
