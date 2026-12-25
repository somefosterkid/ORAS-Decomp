//@flags: fpregO2
//! DllField:0x0003A2E0 sub_DllField_0003A2E0
#include "types.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_struct_0003A2E0.h"

extern "C" {
void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
void sub_DllField_00000968(void *a, Unk_DllField_Model_0003A2E0 *model, s32 c);
void sub_DllField_00000970(void *a, Unk_DllField_Model_0003A2E0 *model, s32 c);
void sub_DllField_000017A0(Unk_DllField_Model_0003A2E0 *model, void *a);
void sub_DllField_000018F8(Unk_DllField_Model_0003A2E0 *model, Unk_DllField_Anim_0003A2E0 *anim);
void sub_DllField_00001900(Unk_DllField_Model_0003A2E0 *model, Unk_DllField_Anim_0003A2E0 *anim);
Unk_DllField_Model_0003A2E0 *sub_DllField_00001DF8(void *mem);
void sub_DllField_00001F20(Unk_DllField_Rec_0003A2E0 *rec);
void sub_DllField_00001F28(Unk_DllField_Model_0003A2E0 *model, Unk_DllField_Arg_0003A2E0 *arg, s32 n, Unk_DllField_Elem_0003A2E0 *elems);
Unk_DllField_Anim_0003A2E0 *sub_DllField_0002F4B0(void *mem);
void sub_DllField_00082E74(u32 *a, void *b);
s32 sub_DllField_00082F68(void *a, u32 b);
void sub_DllField_00082FE4(void *a, Unk_DllField_Rec_0003A2E0 *rec);
}

extern "C" void sub_DllField_0003A2E0(void *owner, void *list, Unk_DllField_Self_0003A2E0 *self, u8 kind, u32 *id, void *target, u32 param7, void *motion, Unk_DllField_Arg_0003A2E0 *arg, u32 param10, f32 speed)
{
    Unk_DllField_Self_0003A2E0 *self_s = self;
    if (self->m_0 == 0) {
        Unk_DllField_Rec_0003A2E0 rec;
        sub_DllField_00001F20(&rec);
        sub_DllField_00082FE4(owner, &rec);
        rec.w.m_0 = 0;
        Unk_DllField_Elem_0003A2E0 elems[9];
        elems[0].m_0 = 1;
        elems[0].m_4 = 0xc;
        elems[1].m_0 = 1;
        elems[1].m_4 = 0xc;
        elems[2].m_0 = 1;
        elems[2].m_4 = 0xc;
        elems[3].m_0 = 1;
        elems[3].m_4 = 0xc;
        elems[4].m_0 = 2;
        elems[4].m_4 = 0xc;
        elems[5].m_0 = 2;
        elems[5].m_4 = 0xc;
        elems[6].m_0 = 2;
        elems[6].m_4 = 0xc;
        elems[7].m_0 = 2;
        elems[7].m_4 = 0xc;
        elems[8].m_0 = 2;
        elems[8].m_4 = 0xc;
        void *mem = sub_DllField_000001F8(sizeof(Unk_DllField_Model_0003A2E0), arg->m_4);
        self->m_0 = mem ? sub_DllField_00001DF8(mem) : 0;
        void *mem2 = sub_DllField_000001F8(sizeof(Unk_DllField_Anim_0003A2E0), arg->m_4);
        self->m_4 = mem2 ? sub_DllField_0002F4B0(mem2) : 0;
        self->m_0->vf4(arg, param10, param7, 0, &rec);
        sub_DllField_00001F28(self->m_0, arg, 9, elems);
        sub_DllField_000018F8(self->m_0, self->m_4);
        sub_DllField_00001900(self->m_0, self->m_4);
        if (motion != 0) {
            self->m_0->vf48(8, motion);
            self->m_0->vf53(8, 0.0f);
            self->m_0->vf51(8, speed);
        }
    }
    sub_DllField_00000968(list, self->m_0, 0);
    sub_DllField_00000970(list, self->m_0, 0);
    sub_DllField_000017A0(self->m_0, target);
    self->m_10 = kind;
    self->m_8 = 0x4040404;
    if (sub_DllField_00082F68(target, *id)) {
        self->m_0->vf16(0);
    } else {
        self->m_0->vf16(1);
        sub_DllField_00082E74(id, target);
    }
    self_s->m_11 = 0;
}
