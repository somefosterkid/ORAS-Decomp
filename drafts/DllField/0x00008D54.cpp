//@flags: fpregO2
//! DllField:0x00008D54 sub_DllField_00008D54
#include "types.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_vtable_00106CA4.h"
#include "DllField/Unk_DllField_PssOwner8D54.h"

extern "C" s32 sub_DllField_00000278(int);
extern "C" void sub_DllField_00000590(Unk_DllField_PssWork8D54 *work, s32 a, s32 b, int c, int d, int e, int f);
extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
extern "C" void *sub_DllField_0000F964(void *self, Unk_DllField_PssWork8D54 *work, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h, u8 i);

extern "C" void sub_DllField_00008D54(Unk_DllField_PssOwner8D54 *self)
{
    s32 b = sub_DllField_00000278(0xEE);
    sub_DllField_00000590(&self->m_8, sub_DllField_00000278(0xED), b, 0xA8, 0x20000, 0xA9, 0x30000);
    void *view = sub_DllField_000001F8(0xA4, self->m_8.m_heap);
    if (view) {
        Unk_DllField_PssParams8D54 *p = self->m_20;
        view = sub_DllField_0000F964(view, &self->m_8, p->m_10, p->m_18, p->m_1c, p->m_c, p->m_4, p->m_0, p->m_14, p->m_20, p->m_24);
    }
    self->m_4 = view;
    self->m_28 = new (self->m_8.m_heap) Unk_DllField_vtable_00106CA4;
}
