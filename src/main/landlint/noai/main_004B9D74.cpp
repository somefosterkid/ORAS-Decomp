//@flags: noai
//! 0x004B9D74 sub_main_004B9D74
#include "types.h"
#include "main/Unk_main_flow_0017A4A8_A0.h"
#include "nw_Mtx34Identity.h"

extern "C" const Mtx34 *sub_main_004B9D74(Unk_main_flow_0017A4A8_A0 *self)
{
    if (self->m_C != 0) {
        return self->m_C->vf5();
    }
    return sub_0017A428<Mtx34>();
}
