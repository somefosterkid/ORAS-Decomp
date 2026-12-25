//! 0x0045879C sub_main_0045879C
#include "types.h"
#include "Unk_sub_main_0045879C_Arg0.h"

static __forceinline Unk_sub_main_0045879C_Node *Find(Unk_sub_main_0045879C_Arg0 *self, s32 id)
{
    Unk_sub_main_0045879C_Node *node = self->m_14;
    while (node != 0) {
        Unk_sub_main_0045879C_Node *next = node->m_34;
        if (id == node->m_0) {
            return node;
        }
        node = next;
    }
    return 0;
}

extern "C" s32 sub_main_0045879C(Unk_sub_main_0045879C_Arg0 *self, s32 id)
{
    Unk_sub_main_0045879C_Node *node = Find(self, id);
    if (node != 0 && node->m_2c == 3) {
        if (node->m_30 != 0) {
            node->m_30->m_34 = node->m_34;
        } else {
            self->m_14 = node->m_34;
        }
        if (node->m_34 != 0) {
            node->m_34->m_30 = node->m_30;
        } else {
            self->m_18 = node->m_30;
        }
        delete node;
        self->m_1c++;
        return 1;
    }
    return 0;
}
