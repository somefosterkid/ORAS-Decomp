//@flags: fpreg
//! DllSangoZukan:0x0002B7E0 _ZN33Unk_DllSangoZukan_vtable_000312B8D1Ev
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_000312B8.h"
static inline void sub_DllSangoZukan_0002B7E0_free(Unk_DllSangoZukan_vtable_000312B8_Node *node)
{
    Unk_DllSangoZukan_vtable_000312B8_Node *node2;
    while (node != 0) {
        node2 = node->m_next;
        if (node != 0) {
            operator delete(node);
        }
        node = node2;
    }
}
Unk_DllSangoZukan_vtable_000312B8::~Unk_DllSangoZukan_vtable_000312B8()
{
    sub_DllSangoZukan_0002B7E0_free(m_4);
    m_4 = 0;
    m_8 = 0;
    m_c = 0;
}
