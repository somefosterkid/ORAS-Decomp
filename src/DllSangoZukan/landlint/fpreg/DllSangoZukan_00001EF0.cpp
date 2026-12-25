//@flags: fpreg
//! DllSangoZukan:0x00001EF0 sub_DllSangoZukan_00001EF0
#include "types.h"
#include "Unk_DllSangoZukan_vtable_00031288.h"
#include "DllSangoZukan/Unk_DllSangoZukan_TaskList_00001EF0.h"
static inline void Release_(Unk_ZukanTaskList *list, Unk_ZukanTaskNode *n) {
    list->Remove(n);
    if (n) {
        delete n;
    }
}
extern "C" void sub_DllSangoZukan_00001EF0(Unk_ZukanTaskOwner *self) {
    Unk_ZukanTaskNode *next;
    for (Unk_ZukanTaskNode *node = self->m_20->m_head; node != 0; node = next) {
        next = node->m_next;
        if (node->m_18 == 3) {
            if (node->m_1c == 0) {
                if (node->m_14) {
                    delete node->m_14;
                    node->m_14 = 0;
                }
                if (node->m_10) {
                    f_DllSangoZukan_00000180(node->m_10);
                    node->m_10 = 0;
                }
                Release_(self->m_20, node);
            } else {
                node->m_1c--;
            }
        }
    }
}
