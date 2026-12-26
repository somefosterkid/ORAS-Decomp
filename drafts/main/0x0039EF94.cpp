//@flags: fpreg
//! 0x0039EF94 _ZN33Unk_main_vtable_005DE18C_0039E260D1Ev
#include "main/Unk_0039E260_0039E260.h"

static __forceinline void Release(Unk_0039E260_Item *item) {
    if (item->m_2c != 0 && sub_main_003883A8(item->m_2c, item, item->m_30) != 0) {
        item->m_2c = 0;
        item->m_30 = -1;
    }
}
static __forceinline void Detach(Unk_0039E260_Vector<Unk_main_vtable_005DE18C_0039E260> *list, Unk_main_vtable_005DE18C_0039E260 *const &value) {
    list->m_end = std::remove(list->m_begin, list->m_end, value);
}
Unk_main_vtable_005DE18C_0039E260::~Unk_main_vtable_005DE18C_0039E260() {
    Unk_main_vtable_005DE18C_0039E260 *self = this;
    {
        u32 i = 0;
        if (i < self->m_10) {
            for (;;) {
                Release(self->m_14[i].m_0);
                i++;
                if (!(i < self->m_10)) break;
            }
        }
    }
    Detach(self->m_8->m_130, self);
    if (m_14 != 0) {
        operator delete(m_14);
        m_14 = 0;
    }
}
