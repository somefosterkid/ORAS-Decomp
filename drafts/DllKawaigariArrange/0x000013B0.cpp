//@flags: fpreg
//! DllKawaigariArrange:0x000013B0 sub_DllKawaigariArrange_000013B0
#include "types.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34_10.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34_C.h"
extern "C" void sub_DllKawaigariArrange_00000258(Unk_main_vtable_005DD490 *heaps, u32 parentId, u32 parentSize, u32 heapId, u32 size);
extern "C" void *sub_DllKawaigariArrange_00000268(void *p, u32 size);
extern "C" void *sub_DllKawaigariArrange_00000280(void *mem, s32 a1);
extern "C" void sub_DllKawaigariArrange_00000288(void *obj, Unk_main_Heap *heap);
extern "C" s32 sub_DllKawaigariArrange_000002B0(void *a0);
static __forceinline void MakeHeaps(Unk_main_vtable_005DD490 *h, u32 parentId, u32 parentSize, const u32 &heapId, u32 size) { sub_DllKawaigariArrange_00000258(h, parentId, parentSize, heapId, size); }

extern "C" void sub_DllKawaigariArrange_000013B0(Unk_DllKawaigariArrange_struct_00000648 *self) {
    typedef Unk_DllKawaigariArrange_struct_00000648_34 Work;
    MakeHeaps(&self->m_38, 0x15D, 0x100000, 0x15E, 0xB80000);
    self->m_34 = static_cast<Work *>(sub_DllKawaigariArrange_00000260(sizeof(Work), self->m_38.field_4));
    sub_DllKawaigariArrange_00000268(self->m_34, sizeof(Work));
    Work *files = self->m_34;
    for (s32 i = 0; i < 3; i++) {
        files->m_0[i] = sub_DllKawaigariArrange_00000278(sub_DllKawaigariArrange_00000270(0x15E), i + 0x160, 0xB2000, 0, 0);
    }
    Work *work = self->m_34;
    void *obj = sub_DllKawaigariArrange_00000260(0xC, self->m_38.field_4);
    if (obj) obj = sub_DllKawaigariArrange_00000280(obj, 0);
    work->m_14 = obj;
    sub_DllKawaigariArrange_00000288(obj, self->m_38.field_4);
    Unk_DllKawaigariArrange_struct_00000648_34_10 *res = new (self->m_38.field_4) Unk_DllKawaigariArrange_struct_00000648_34_10(self->m_8, 0x15D);
    self->m_34->m_10 = res;
    Unk_DllKawaigariArrange_struct_00000648_34_C *page = static_cast<Unk_DllKawaigariArrange_struct_00000648_34_C *>(sub_DllKawaigariArrange_00000260(sizeof(Unk_DllKawaigariArrange_struct_00000648_34_C), self->m_38.field_4));
    if (page) {
        page->m_0 = 0;
        page->m_4 = 0;
        page->m_8 = 0;
        page->m_2c = 0;
        page->m_40 = 0;
        page->m_42 = 1;
    }
    self->m_34->m_c = page;
    self->m_34->m_20 = sub_DllKawaigariArrange_000002B0(self->m_10);
}
