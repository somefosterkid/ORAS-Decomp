//! 0x003540D4 sub_main_003540D4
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

static __forceinline void SetState(Unk_main_vtable_005DD2F8 *obj, u32 a, u32 b, Unk_main_vtable_005DD2F8::State src) {
    obj->m_state = src;
    obj->m_c4 = 0;
}
extern "C" void sub_main_003540D4(Unk_main_vtable_005DD2F8 *self, u32 arg1) {
    for (Node *node = self->m_110.m_next; nw::ut::LinkIter<Node>(node) != nw::ut::LinkIter<Node>(&self->m_110); node = node->m_next) {
        if (ToItem(node)->m_14 != 0 && ToItem(node)->m_10 == arg1) {
            Item *item = ToItem(node);
            Unk_main_vtable_005DD2F8_Poly *poly = self->m_b4;
            poly->vf2(item->m_10, item->m_4);
            self->m_state = data_0057B454.m_24;
            self->m_c4 = 0;
        }
    }
}
