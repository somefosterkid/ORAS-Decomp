//! DllFieldEventTakinobori:0x00001A20 sub_DllFieldEventTakinobori_00001A20
#include "types.h"
#include "DllFieldEventTakinobori/Unk_DllFieldEventTakinobori_vtable_000030D4.h"

typedef s32 (Unk_DllFieldEventTakinobori_vtable_000030D4::*TakinoboriStateFn)();

extern "C" const TakinoboriStateFn data_DllFieldEventTakinobori_00003074[2][2];
extern "C" void sub_DllFieldEventTakinobori_00000310(u32 a, u32 b, u32 c);

extern "C" s32 sub_DllFieldEventTakinobori_00001A20(Unk_DllFieldEventTakinobori_vtable_000030D4 *self)
{
    Unk_DllFieldEventTakinobori_vtable_000030D4 * h1 = self;
    if (h1->m_a0 >= 2 || h1->m_a1 >= 2) {
        s32 h0 = 0;
        s32 h2 = h0;
        sub_DllFieldEventTakinobori_00000310(h2, (s16)h2, h2);
        return 1;
    }
    return (h1->*data_DllFieldEventTakinobori_00003074[h1->m_a0][h1->m_a1])();
}
