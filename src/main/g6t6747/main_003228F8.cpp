//@flags: fpreg
//! 0x003228F8 sub_main_003228F8
#include "types.h"
#include "Unk_main_vtable_005DC0DC.h"
#include "nw_ut_LinkIter.h"

extern "C" void sub_main_003228F8(Unk_main_vtable_005DC0DC *self, u32 key, u32 enable, int recursive) {
    Unk_main_005DC0DC_Entry *entry = self->vf23(key);
    if (entry != 0) {
        entry->m_e = (u8)enable ^ 1;
    }
    u32 count = self->vf9();
    for (u32 i = 0; i < count; i = i + 1) {
        self->vf10(i)->vf9(key, enable);
    }
    if (recursive != 0) {
        for (nw::ut::LinkIter<Unk_IntrusiveNode> it(self->m_14.m_head.m_next); it != nw::ut::LinkIter<Unk_IntrusiveNode>(&self->m_14.m_head); it = nw::ut::LinkIter<Unk_IntrusiveNode>(it.Get()->m_next)) {
            static_cast<Unk_main_003228F8_Elem &>(*it.Get()).v25(key, enable, recursive);
        }
    }
}
