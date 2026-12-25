//! DllFieldEventTakinobori:0x00001A20 sub_DllFieldEventTakinobori_00001A20
#include "types.h"
#include "DllFieldEventTakinobori/Unk_DllFieldEventTakinobori_vtable_000030D4.h"

typedef s32 (Unk_DllFieldEventTakinobori_vtable_000030D4::*TakinoboriStateFn)();

extern "C" const TakinoboriStateFn data_DllFieldEventTakinobori_00003074[2][2];
extern "C" void sub_DllFieldEventTakinobori_00000310(u32 a, u32 b, u32 c);

extern "C" s32 sub_DllFieldEventTakinobori_00001A20(Unk_DllFieldEventTakinobori_vtable_000030D4 *self)
{
    if (self->m_a0 >= 2 || self->m_a1 >= 2) {
        sub_DllFieldEventTakinobori_00000310(0, 0, 0);
        return 1;
    }
    return (self->*data_DllFieldEventTakinobori_00003074[self->m_a0][self->m_a1])();
}
