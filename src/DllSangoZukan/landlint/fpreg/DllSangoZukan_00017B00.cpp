//@flags: fpreg
//! DllSangoZukan:0x00017B00 sub_DllSangoZukan_00017B00
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030B8C.h"
#include "nw/lyt/Pane.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000188.h"

extern "C" void sub_DllSangoZukan_00017B00(Unk_DllSangoZukan_vtable_00030B8C *self) {
    Unk_DllSangoZukan_GridNode *node = self->m_list->m_first;
    while (node != 0) {
        u8 state = node->m_state;
        Unk_DllSangoZukan_GridNode *next = node->m_next;
        if (state != 3) {
            if (state == 2 || state == 1) {
                if (state == 2) {
                    node->m_pane->SetVisible(false);
                    Unk_DllSangoZukan_vtable_00030B8C_Poly *owner = self->m_1c;
                    if (!(owner == 0)) {
                        sub_DllSangoZukan_00000188(owner, node->m_pane);
                    }
                    node->m_state = 1U;
                }
                node->m_state = 3U;
                node->m_1c = 1;
            }
        }
        node = next;
    }
}
