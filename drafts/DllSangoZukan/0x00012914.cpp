//! DllSangoZukan:0x00012914 sub_DllSangoZukan_00012914
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_this_000116F8.h"
extern "C" Unk_DllSangoZukan_KindItem *sub_DllSangoZukan_000116F8(Unk_DllSangoZukan_this_000116F8 *self, const Unk_DllSangoZukan_KindKey &key);

extern "C" void sub_DllSangoZukan_00012914(Unk_DllSangoZukan_this_000116F8 *self, const Unk_DllSangoZukan_KindKey &key) {
    Unk_DllSangoZukan_this_000116F8 *self_c = self;
    const Unk_DllSangoZukan_KindKey & key_c = key;
    const Unk_DllSangoZukan_KindKey &wanted = key_c;
    Unk_DllSangoZukan_KindItem *item = sub_DllSangoZukan_000116F8(self_c, key_c);
    if (item != 0) {
        if (item->m_10 == 3) {
            item->m_10 = 2;
        }
        if (item->m_10 == 2) {
            item->m_11 = 0;
            return;
        }
        if (item->m_11 == 1 || item->m_10 == 1) {
            return;
        }
    }
    if (self_c->m_20->Find(wanted) == 0) {
        Unk_DllSangoZukan_KindList *list = self_c->m_20;
        Unk_DllSangoZukan_this_000116F8 * arg2_0 = self_c;
        Unk_DllSangoZukan_KindNode *node = new (arg2_0->m_c) Unk_DllSangoZukan_KindNode;
        list->PushBack(node);
        node->m_key = key_c;
    }
}
