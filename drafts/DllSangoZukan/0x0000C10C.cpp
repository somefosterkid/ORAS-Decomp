//! DllSangoZukan:0x0000C10C sub_DllSangoZukan_0000C10C
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030DAC.h"
extern "C" s32 sub_DllSangoZukan_000007A8(void *a0, Unk_DllSangoZukan_vtable_00030DAC_Poly *a1);
extern "C" s32 sub_DllSangoZukan_0001902C(Unk_DllSangoZukan_vtable_00030DAC_Poly *a0);
extern "C" void sub_DllSangoZukan_00029B34(Unk_DllSangoZukan_Obj1c *a0, s32 a1);
static __forceinline void Set44(Unk_DllSangoZukan_Obj1c *o, bool v) { o->m_44 = v; }
extern "C" s32 sub_DllSangoZukan_0000C10C(Unk_DllSangoZukan_vtable_00030DAC *self)
{
    if (self->m_24 != 0 && sub_DllSangoZukan_0001902C(self->m_24) > 0) {
        return 1;
    }
    sub_DllSangoZukan_00029B34(self->m_1c, 0);
    Set44(self->m_1c, true);
    if (self->m_3c != 0) {
        sub_DllSangoZukan_000007A8(self->m_1c->m_38, self->m_3c);
        if (self->m_3c != 0) {
            delete self->m_3c;
            self->m_3c = 0;
        }
    }
    if (self->m_38 != 0) {
        ::operator delete(self->m_38);
        self->m_38 = 0;
    }
    if (self->m_24 != 0) {
        delete self->m_24;
        self->m_24 = 0;
    }
    self->m_4 = (self->m_4 + 1) % 12;
    return 0;
}
