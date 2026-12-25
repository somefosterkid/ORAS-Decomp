//! 0x00440D80 sub_main_00440D80
#include "types.h"
#include "main/sub_main_00440D80.h"
#include "Unk_main_vtable_005DBEA4.h"

extern "C" void sub_main_00440D80(Unk_main_struct_00440D80 *self) {
    Unk_main_00440D80_Link *link;

    if (self->m_50.m_count != 0) {
        link = self->m_50.m_head.m_next;
        if (link != &self->m_50.m_head) {
            Unk_main_struct_00440D80 *tmp = self;  // needed for the match
            tmp->m_1f0[static_cast<Unk_main_00440D80_Node &>(*link).m_0] = 0;
            sub_00165F10(&self->m_50, link);
        }
    }
}
