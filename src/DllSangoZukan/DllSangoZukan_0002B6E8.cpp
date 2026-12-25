//@flags: fpreg
//! DllSangoZukan:0x0002B6E8 _ZN33Unk_DllSangoZukan_vtable_000312A8D0Ev
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_000312A8.h"
static inline void releaseList(Unk_DllSangoZukan_vtable_000312A8 *self)
{
    Unk_DllSangoZukan_vtable_000312A8_Node *temp_r4;
    Unk_DllSangoZukan_vtable_000312A8_Node *var_r0;
    var_r0 = self->m_4;
    if (var_r0 != 0) {
        do {
            temp_r4 = var_r0->m_next;
            if (var_r0 != 0) {
                operator delete(var_r0);
            }
            var_r0 = temp_r4;
        } while (var_r0 != 0);
    }
    self->m_4 = 0;
    self->m_8 = 0;
    self->m_c = 0;
}
Unk_DllSangoZukan_vtable_000312A8::~Unk_DllSangoZukan_vtable_000312A8()
{
    releaseList(this);
}
