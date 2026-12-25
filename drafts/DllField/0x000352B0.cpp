//@flags: fpreg
//! DllField:0x000352B0 sub_DllField_000352B0
#include "types.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_000352B0.h"

extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" Unk_DllField_000352B0_Model *sub_DllField_00000930(void *mem);
extern "C" Unk_DllField_000352B0_Anim10 *sub_DllField_00000940(void *mem);
extern "C" Unk_DllField_000352B0_Anim1C *sub_DllField_00000950(void *mem);
extern "C" void sub_DllField_0008630C(Unk_DllField_000352B0_Obj *self);
extern "C" void *sub_DllField_0008D960(void *arc, s32 id);

static __forceinline void SetFrame(Unk_DllField_000352B0_Obj *self, u32 frame)
{
    if (!(self->m_30)) {
        sub_DllField_00000330(0, 0, 0);
    } else {
        self->m_4 = frame;
        self->m_30->vf16();
        self->m_30->vf18(self->m_4);
    }
}

extern "C" void sub_DllField_000352B0(Unk_DllField_000352B0_Obj *self, Unk_main_Heap *heap, void *a2, void *a3, void *arc)
{
    Unk_SBCount count;
    count.m_0 = 3;
    count.m_4 = 0;
    Unk_DllField_000352B0_Model *model = (Unk_DllField_000352B0_Model *)sub_DllField_000001F8(sizeof(Unk_DllField_000352B0_Model), heap);
    if (model) {
        model = sub_DllField_00000930(model);
    }
    self->m_30 = model;
    self->m_30->vf65(a2, a3, sub_DllField_0008D960(arc, 0xb6), 0, &count);
    Unk_DllField_000352B0_Anim1C *anim0 = (Unk_DllField_000352B0_Anim1C *)sub_DllField_000001F8(sizeof(Unk_DllField_000352B0_Anim1C), heap);
    if (anim0) {
        anim0 = sub_DllField_00000950(anim0);
    }
    self->m_34 = anim0;
    void *a2_in1 = a2;
    self->m_34->vf3(a2_in1, a3, sub_DllField_0008D960(arc, 0xb8), 0);
    self->m_30->vf66(a3, self->m_34, 0, 0, -2, 1);
    Unk_DllField_000352B0_Anim1C *anim1 = (Unk_DllField_000352B0_Anim1C *)sub_DllField_000001F8(sizeof(Unk_DllField_000352B0_Anim1C), heap);
    if (anim1) {
        anim1 = sub_DllField_00000950(anim1);
    }
    self->m_38 = anim1;
    self->m_38->vf3(a2_in1, a3, sub_DllField_0008D960(arc, 0xb9), 0);
    void *a3_in1 = a3;
    self->m_30->vf66(a3_in1, self->m_38, 0, 1, -2, 1);
    Unk_DllField_000352B0_Anim10 *anim2 = (Unk_DllField_000352B0_Anim10 *)sub_DllField_000001F8(sizeof(Unk_DllField_000352B0_Anim10), heap);
    if (anim2) {
        anim2 = sub_DllField_00000940(anim2);
    }
    self->m_3C = anim2;
    self->m_3C->vf3(a2_in1, a3_in1, sub_DllField_0008D960(arc, 0xb7), 0);
    self->m_30->vf66(a3_in1, self->m_3C, 0, 2, -2, 1);
    self->m_30->vf53(0, 0.0f);
    self->m_30->vf53(1, 0.0f);
    self->m_30->vf64(1, 2);
    SetFrame(self, 0);
    sub_DllField_0008630C(self);
}
