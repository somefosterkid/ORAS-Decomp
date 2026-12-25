//@flags: fpreg
//! 0x00353EDC sub_main_00353EDC
#include "types.h"
#include <stddef.h>
#include "Unk_main_vtable_005DD2F8.h"
#include "nw_ut_LinkIter.h"

extern "C" const Unk_main_vtable_005DD2F8::StateTable data_0057B454;
typedef Unk_main_vtable_005DD2F8_Node Node;
typedef Unk_main_vtable_005DD2F8_Item Item;

static __forceinline Item *ToItem(Node *node) {
    return reinterpret_cast<Item *>(reinterpret_cast<u8 *>(node) - offsetof(Item, m_link));
}

extern "C" void sub_00126174(s32 a, s32 b, s32 c);
extern "C" void sub_main_003529A0(Unk_main_vtable_005DD2F8 *self, u32);

extern "C" s32 sub_main_00353EDC(Unk_main_vtable_005DD2F8 *self, u32 arg1) {
    for (Node *node = self->m_110.m_next; nw::ut::LinkIter<Node>(node) != nw::ut::LinkIter<Node>(&self->m_110); node = node->m_next) {
        if (ToItem(node)->m_14 != 0 && ToItem(node)->m_10 == arg1) {
            self->m_108 = 0;
            sub_main_003529A0(self, 1U);
            Item *item = ToItem(node);
            Unk_main_vtable_005DD2F8_Poly *poly = self->m_b4;
            s32 value = item->m_4;
            if (item->m_14 == 0) {
                sub_00126174(0, 0, 0);
            }
            poly->vf1(item->m_10, value);
            self->m_state = data_0057B454.m_1c;
            self->m_c4 = 0;
            return 0;
        }
    }
    return 1;
}
