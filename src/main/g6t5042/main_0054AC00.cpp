//! 0x0054AC00 sub_main_0054AC00
#include "types.h"
#include <stddef.h>
#include "Unk_main_vtable_005DC49C.h"
#include "nw_ut_LinkIter.h"
#include "main/sub_main_003356B0.h"
#include "main/sub_main_003356CC.h"

extern "C" void sub_main_0054AC00(Unk_main_vtable_005DC49C *self) {
    Unk_DNode *node;
    Unk_DNode *next;
    next = self->m_20.m_head.m_prev;
    Unk_DNode *end = &self->m_20.m_head;  // needed for the match
    if (next != end) {
        do {
            node = next;
            next = next->m_prev;
            if (sub_main_003356B0(reinterpret_cast<Unk_sub_003356CC_Arg0 *>(reinterpret_cast<u8 *>(node) - offsetof(Unk_sub_003356CC_Arg0, m_node))) == 0) {
                sub_003356CC(reinterpret_cast<Unk_sub_003356CC_Arg0 *>(reinterpret_cast<u8 *>(node) - offsetof(Unk_sub_003356CC_Arg0, m_node)));
                f_main_0017A828(&self->m_20.m_list, node);
                Unk_DList *list = &self->m_14.m_list;  // needed for the match
                Unk_DNode *head = &self->m_14.m_head;  // needed for the match
                sub_0017A868(list, head, node);
            }
        } while (nw::ut::LinkIter<Unk_DNode>(next) != nw::ut::LinkIter<Unk_DNode>(&self->m_20.m_head));
    }
}
