//@flags: fpreg
//! DllSangoZukan:0x0002B6E8 _ZN33Unk_DllSangoZukan_vtable_000312A8D0Ev
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_000312A8.h"
static inline void releaseList(Unk_DllSangoZukan_vtable_000312A8 *self)
{
    Unk_DllSangoZukan_vtable_000312A8_Node *node;
    Unk_DllSangoZukan_vtable_000312A8_Node *node2;
    node2 = self->m_4;
    if (node2 != 0) {
        do {
            node = node2->m_next;
            if (node2 != 0) {
                operator delete(node2);
            }
            node2 = node;
        } while (node2 != 0);
    }
    self->m_4 = 0;
    self->m_8 = 0;
    self->m_c = 0;
}
Unk_DllSangoZukan_vtable_000312A8::~Unk_DllSangoZukan_vtable_000312A8()
{
    releaseList(this);
}
