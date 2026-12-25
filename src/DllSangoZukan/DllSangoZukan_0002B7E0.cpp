//@flags: fpreg
//! DllSangoZukan:0x0002B7E0 _ZN33Unk_DllSangoZukan_vtable_000312B8D1Ev
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_000312B8.h"
static inline void sub_DllSangoZukan_0002B7E0_free(Unk_DllSangoZukan_vtable_000312B8_Node *var_r0)
{
    Unk_DllSangoZukan_vtable_000312B8_Node *temp_r4;
    while (var_r0 != 0) {
        temp_r4 = var_r0->m_next;
        if (var_r0 != 0) {
            operator delete(var_r0);
        }
        var_r0 = temp_r4;
    }
}
Unk_DllSangoZukan_vtable_000312B8::~Unk_DllSangoZukan_vtable_000312B8()
{
    sub_DllSangoZukan_0002B7E0_free(m_4);
    m_4 = 0;
    m_8 = 0;
    m_c = 0;
}
