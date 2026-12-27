//! 0x0039EAE4 _ZN33Unk_main_vtable_005DE178_0039E260D1Ev
#include "main/Unk_0039E260_0039E260.h"

static __forceinline bool Ask1(Unk_0039E260_Item *item) {
    if (sub_main_003883A8(item->m_2c, item, item->m_30) == 0) {
        return true;
    }
    return false;
}

static __forceinline void Release(Unk_0039E260_Item *item) {
    Unk_0039E260_Item *item_s = item;
    if (item_s->m_2c != 0 && !Ask1(item)) {
        item->m_2c = 0;
        item->m_30 = -1;
    }
}
//! 0x0039EAE4 _ZN33Unk_main_vtable_005DE178_0039E260D1Ev
Unk_main_vtable_005DE178_0039E260::~Unk_main_vtable_005DE178_0039E260() {
    for (u32 i = 0; i < m_10; i++) {
        for (u32 j = 0; j < m_14[i].m_8; j++) {
            Release(m_14[i].m_c[j].m_0);
        }
    }
    Unk_0039E260_Vector<Unk_main_vtable_005DE178_0039E260> *list ;
    Unk_0039E260_Vector <Unk_main_vtable_005DE178_0039E260>* v_1423 = m_8->m_14;
    list = v_1423;
    
    list->m_end = std::remove(list->m_begin, (list->m_end), this);
    for (u32 i = 0; i < m_c; i++) {
        if (m_14[i].m_c != 0) {
            operator delete(m_14[i].m_c);
            m_14[i].m_c = 0;
        }
    }
    if (m_14 != 0) {
        operator delete(m_14);
        m_14 = 0;
    }
}
