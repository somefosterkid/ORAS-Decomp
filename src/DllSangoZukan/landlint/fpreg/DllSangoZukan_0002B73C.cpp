//@flags: fpreg
//! DllSangoZukan:0x0002B73C _ZN33Unk_DllSangoZukan_vtable_000312A8D1Ev
#include "types.h"
#include <new>
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_000312A8.h"

static inline void Terminate(Unk_DllSangoZukan_vtable_000312A8 *self)
{
    Unk_DllSangoZukan_vtable_000312A8_Node *next;
    Unk_DllSangoZukan_vtable_000312A8_Node *node = self->m_4;
    if (node != 0) {
        do {
            next = node->m_next;
            if (node != 0) {
                operator delete(node);
            }
            node = next;
        } while (node != 0);
    }
    self->m_4 = 0;
    self->m_8 = 0;
    self->m_c = 0;
}

Unk_DllSangoZukan_vtable_000312A8::~Unk_DllSangoZukan_vtable_000312A8()
{
    Terminate(this);
}
