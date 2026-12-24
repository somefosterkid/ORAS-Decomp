//! DllColosseum:0x00003928 _ZN32Unk_DllColosseum_vtable_00006998D0Ev
#include "DllColosseum/Unk_DllColosseum_vtable_00006998.h"
extern "C" void sub_DllColosseum_00002870(Unk_DllColosseum_vtable_00006998 *self);
static __forceinline void Release(Unk_DllColosseum_vtable_00006998 *s)
{
    if (s->m_c) {
        delete s->m_c;
        s->m_c = 0;
    }
    sub_DllColosseum_00002870(s);
}
Unk_DllColosseum_vtable_00006998::~Unk_DllColosseum_vtable_00006998()
{
    Release(this);
}
