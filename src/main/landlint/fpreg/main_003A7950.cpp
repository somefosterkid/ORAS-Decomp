//@flags: fpreg
//! 0x003A7950 sub_main_003A7950
#include "types.h"
#include "main/Unk_003A7950.h"
#include "Unk_main_0039DE78.h"
extern "C" void sub_main_003A7950(Unk_003A7950 *self) {
    Unk_003A7950_Task *end = &self->m_14;
    Unk_003A7950_Task *cur;
    self->m_30 = end->m_8;
    while ((cur = self->m_30) != end) {
        self->m_D = 0;
        cur->m_14(cur, cur->m_10);
        if (self->m_D == 1) {

            Unk_003A7950_Task *node = self->m_30;
            Unk_003A7950_Task *next = node->m_8;
            node->m_14 = 0;
            if (node->m_18 == 1) {
                sub_main_00139DA4(node->m_10);
            }
            node->m_4->m_8 = node->m_8;
            node->m_8->m_4 = node->m_4;
            Unk_003A7950_Task *head = self->m_34;
            node->m_8 = head;
            node->m_4 = 0;
            if (head != 0) {
                head->m_4 = node;
            }
            self->m_34 = node;
            self->m_30 = next;
        } else {
            self->m_30 = self->m_30->m_8;
        }
    }
    self->m_30 = 0;
}
