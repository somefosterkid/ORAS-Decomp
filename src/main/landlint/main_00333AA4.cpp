//! 0x00333AA4 sub_main_00333AA4
#include "types.h"
#include "main/Unk_ChannelManager_00333AA4.h"
#include "main/sub_main_0033662C.h"
#include "main/sub_main_00336B88.h"

extern "C" void sub_main_00333AA4(Unk_ChannelManager_00333AA4 *self) {
    typedef nw::ut::LinkIter<Unk_main_0047FFD0_Node> Iter;
    Unk_main_0047FFD0_Node *node;
    Unk_main_0047FFD0_Node *next;

    if (self->m_10 != 0) {
        next = self->m_list.m_next;
        if (Iter(next) != Iter(&self->m_list)) {
            do {
                node = next;
                next = next->m_next;
                sub_main_0033662C(Unk_main_vtable_005DC668_Node::FromLink(node));
            } while (Iter(next) != Iter(&self->m_list));
        }
        sub_main_00336B88(&self->m_free, self->m_18, self->m_1c);
        self->m_10 = 0U;
    }
}
