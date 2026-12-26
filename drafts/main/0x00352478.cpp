//@flags: fpregO2
//! 0x00352478 sub_main_00352478
#include <stddef.h>
#include "types.h"
#include "Unk_main_vtable_005DD2CC.h"

// TalkWindow's constructor (0x00348F18), inlined into TalkCursorWindow's
__forceinline Unk_main_vtable_005DD084::Unk_main_vtable_005DD084()
    : m_18(0), m_19(0), m_owned(0), m_20(0.0f, 0.0f, 0.0f), m_60(4), m_64(-1), m_68(0), m_69(4)
{
}

// placement form without an exception specification: no null test on the object
__forceinline void *operator new(size_t, void *p)
{
    return p;
}

extern "C" Unk_main_vtable_005DD2CC *sub_main_00352478(Unk_main_vtable_005DD2CC *self)
{
    new (self) Unk_main_vtable_005DD2CC;
    self->m_6c = 0;
    self->m_70 = 0;
    self->m_71 = 0;
    return self;
}
