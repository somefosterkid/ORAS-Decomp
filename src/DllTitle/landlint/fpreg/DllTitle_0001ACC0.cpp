//@flags: fpreg
//! DllTitle:0x0001ACC0 sub_DllTitle_0001ACC0
#include "types.h"
#include "DllTitle/Unk_DllTitle_this_000108B8.h"

extern "C" void sub_DllTitle_0000EEC8(Unk_DllTitle_this_000108B8 *self);
static __forceinline void Reset(Unk_DllTitle_this_000108B8 *self)
{
    const bool off = false;
    self->m_total = 0;
    self->m_perStep = 0;
    self->m_1480 = 0x40;
    self->m_1484 = 0x10000;
    self->m_148F = off;
    self->m_1491 = off;
}

extern "C" u32 sub_DllTitle_0001ACC0(Unk_DllTitle_this_000108B8 *self, MoLive::Reader *reader)
{
    if (reader == 0) {
        return 0x40;
    }
    sub_DllTitle_0000EEC8(self);
    self->m_reader = reader;
    if (self->m_reader->vf3() == 0) {
        return 0x41;
    }
    *(u8 *)&self->m_1490 = ((u8) (self->m_reader->vf1()));
    Reset(self);
    return 0;
}
