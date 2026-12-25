//! DllTitle:0x00017278 sub_DllTitle_00017278
#include "types.h"
#include "HeapNew.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F280.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F2A8.h"

extern "C" void sub_DllTitle_00017278(Unk_DllTitle_vtable_0001F2A8 *self)
{
    Unk_main_Heap *heap = sub_0012BCA4(0x16);
    self->m_38.m_4 = self;
    self->m_38.SetSecond(new (heap) Unk_DllTitle_vtable_0001F280);
}
