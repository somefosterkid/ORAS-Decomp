//! 0x0041E194 sub_main_0041E194
#include "types.h"
#include "main/sub_main_0041E194.h"
#include "main/sub_main_0047D8A8.h"
#include "main/sub_main_0047CD30.h"
#include "main/sub_main_0041D4A0.h"

extern "C" void sub_main_0041E194(Unk_sub_0041DE4C_List *self) {
    Unk_sub_0041DE4C_Obj *obj;
    Unk_sub_0041DE4C_Node *node;
    Unk_sub_0041DE4C_Node *node2;
    Unk_sub_0041DE4C_Node *node3;

    if (self->m_4 != 0) {
    sub_main_0047D8A8(self->m_4);
    node3 = self->m_8;
    for (; node3 != 0; node3 = node) {
        obj = node3->m_0;
        node = node3->m_8;
        if (obj->m_7 == 1) {
            if ((self->m_4 != 0) && (sub_main_0047CD30(self->m_4, obj->m_4) != 0)) {
                sub_main_0041D4A0(obj);
            } else {
                continue;
            }
        }
        { Unk_sub_0041DE4C_Node *rc = node3->m_4; node2 = rc; }
        delete node3;
        if (node2 != 0) {
            node2->m_8 = node;
        } else {
            self->m_8 = node;
        }
        if (node == 0) {
            self->m_c = node2;
            break;
        }
        node->m_4 = node2;
    }
    }
}
