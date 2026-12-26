// g6t8229: sets to -1 the word of each set bit (code at 0x002F3ED8) as a header template: its caller 0x002F3ED0 ends in
// "bl 0x002F40C4; pop {.., pc}", which armcc gives only for a weak copy. Callers are built without automatic inlining
// (//@flags: noai). Name guessed from its address.
#ifndef INCLUDE_UNK_RESETFIELDST_H
#define INCLUDE_UNK_RESETFIELDST_H

#include "types.h"
#include "nw_ut_Flag_g6t897.h"

template <class T> void sub_002F40C4(T *self, u32 flags);
template <class T> void sub_002F40C4(T *self, u32 flags)
{
    if (nw::ut::CheckFlag<u32>(flags, 1U)) self->m_0 = -1;
    if (nw::ut::CheckFlag<u32>(flags, 2U)) self->m_4 = -1;
    if (nw::ut::CheckFlag<u32>(flags, 4U)) self->m_8 = -1;
    if (nw::ut::CheckFlag<u32>(flags, 8U)) self->m_c = -1;
    if (nw::ut::CheckFlag<u32>(flags, 0x10U)) self->m_10 = -1;
    if (nw::ut::CheckFlag<u32>(flags, 0x20U)) self->m_14 = -1;
    if (nw::ut::CheckFlag<u32>(flags, 0x80U)) self->m_18 = -1;
    if (nw::ut::CheckFlag<u32>(flags, 0x100U)) self->m_1c = -1;
    if (nw::ut::CheckFlag<u32>(flags, 0x200U)) self->m_20 = -1;
    if (nw::ut::CheckFlag<u32>(flags, 0x800U)) self->m_24 = -1;
    if (nw::ut::CheckFlag<u32>(flags, 0x400U)) self->m_28 = -1;
}

#endif
