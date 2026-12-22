//@flags: fpreg
//! DllNuts:0x00001AB0 _ZN27Unk_DllNuts_vtable_0000E694D0Ev
#include "types.h"
#include "DllNuts/Unk_DllNuts_vtable_0000E694.h"
extern "C" void sub_DllNuts_000001F0(void* mgr, u32 handle);
extern "C" void sub_DllNuts_000001F8(void* data, s32 count);
static inline void Terminate(Unk_DllNuts_vtable_0000E694 *self)
{
    if (self->m_24 != 0) {
        delete self->m_24;
        self->m_24 = 0;
    }
    if (self->m_20 != 0) {
        delete self->m_20;
        self->m_20 = 0;
    }
    void* res = self->m_14->m_18;
    sub_DllNuts_000001F0(res, self->m_c);
    sub_DllNuts_000001F8(res, self->m_10);
}
Unk_DllNuts_vtable_0000E694::~Unk_DllNuts_vtable_0000E694()
{
    Terminate(this);
}
