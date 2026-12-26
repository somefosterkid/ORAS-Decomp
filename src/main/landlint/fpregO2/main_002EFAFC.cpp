//@flags: fpregO2
//! 0x002EFAFC sub_main_002EFAFC //@flags: fpregO2
#include "types.h"
#include "Unk_main_vtable_005DB560.h"
extern "C" void sub_main_005421A4(Unk_main_vtable_005DB560_Slot *owner, void *update, u32 queue, u32 list, u32 view, u32 force, u32 pf, u32 mode, u8 sort, u32 *filter);
extern "C" void sub_main_002EFAFC(Unk_main_vtable_005DB560 *self, u32 queue, u32 list, u32 view, u32 force, u32 pf, u32 mode) {
    u32 f;
    Unk_main_vtable_005DB560_Slot *owner = self->m_8.m_Slot;
    void *update = self->m_18.m_Slot;
    u8 sort = self->m_20;
    sub_main_005421A4(owner, update, queue, list, view, force, pf, mode, sort, &f);
}
