//@flags: fpreg
//! DllSangoZukan:0x00027F00 sub_DllSangoZukan_00027F00
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_this_000116F8.h"
extern "C" Unk_DllSangoZukan_KindItem *sub_DllSangoZukan_000116F8(Unk_DllSangoZukan_this_000116F8 *self, const Unk_DllSangoZukan_KindKey &key);
static __forceinline Unk_DllSangoZukan_KindNode *FindNode(Unk_DllSangoZukan_KindList *list, const Unk_DllSangoZukan_KindKey *key) {
    Unk_DllSangoZukan_KindNode *n = list->m_head;
    if (n != 0) {
        do {
            if (n->m_key == *key) {
                return n;
            }
            n = n->m_next;
        } while (n != 0);
    }
    return 0;
}
extern "C" void sub_DllSangoZukan_00027F00(Unk_DllSangoZukan_this_000116F8 *self, const Unk_DllSangoZukan_KindKey &key) {
    Unk_DllSangoZukan_KindNode *node = FindNode(self->m_20, &key);
    self->m_20->Erase(node);
    Unk_DllSangoZukan_KindItem *item = sub_DllSangoZukan_000116F8(self, key);
    if (item != 0) {
        if (item->m_10 != 0) {
            if (item->m_11 != 2 && item->m_10 != 3) {
                item->m_11 = 2;
            }
        } else {
            item->m_11 = 0;
            item->m_14 = 0;
            item->m_18 = 0;
        }
    }
}

//! DllSangoZukan:0x00028018 sub_DllSangoZukan_00028018

extern "C" void sub_DllSangoZukan_00028018(Unk_DllSangoZukan_this_000116F8 *self) {
    Unk_DllSangoZukan_KindNode *node = self->m_20->m_head;
    while (node != 0) {
        Unk_DllSangoZukan_KindNode *next = node->m_next;
        self->m_20->Erase(node);
        node = next;
    }
    for (s32 i = 0; i < self->m_10; i++) {
        Unk_DllSangoZukan_KindItem *item = &self->m_1C[i];
        if (item->m_10 == 0) {
            if (item->m_11 != 0) {
                item->m_11 = 0;
                item->m_14 = 0;
                item->m_18 = 0;
            }
        } else if (item->m_11 != 2 && item->m_10 != 3) {
            item->m_11 = 2;
        }
    }
}
