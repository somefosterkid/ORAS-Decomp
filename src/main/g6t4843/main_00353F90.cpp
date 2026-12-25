//! 0x00353F90 sub_main_00353F90
#include "types.h"
#include <stddef.h>
#include "Unk_main_vtable_005DD2F8.h"
#include "nw_ut_LinkIter.h"
static inline Unk_main_vtable_005DD2F8_Item *ItemOf(Unk_main_vtable_005DD2F8_Node *node) {
    return reinterpret_cast<Unk_main_vtable_005DD2F8_Item *>(reinterpret_cast<u8 *>(node) - offsetof(Unk_main_vtable_005DD2F8_Item, m_link));
}
extern "C" Unk_main_vtable_005DD2F8_Item *sub_main_00353F90(Unk_main_vtable_005DD2F8 *self, s32 id) {
    Unk_main_vtable_005DD2F8_Node *node;
    if ((node = self->m_110.m_next) != &self->m_110) {
        for (;;) {
            if (ItemOf(node)->m_4 == id) {
                return ItemOf(node);
            }
            node = node->m_next;
            if (nw::ut::LinkIter<Unk_main_vtable_005DD2F8_Node>(node) == nw::ut::LinkIter<Unk_main_vtable_005DD2F8_Node>(&self->m_110)) {
                return 0;
            }
        }
    }
    return 0;
}
