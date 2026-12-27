//@flags: fpreg
//! DllField:0x0002B30C sub_DllField_0002B30C
#include "types.h"
#include "DllField/Unk_DllField_0002CE24.h"
#include "DllField/Unk_DllField_struct_00038BD4.h"
#include "DllField/Unk_Field36.h"

extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void *sub_DllField_00000F80(Unk_2CE24_Arc *arc, u32 id);
extern "C" void sub_DllField_00038BD4(Unk_DllField_struct_00038BD4 *actor, Unk_2CE24_Heap *heap, void *data, s32 a3, f32 a4);
extern "C" void sub_DllField_00038F30(Unk_DllField_struct_00038BD4 *actor, s32 id, s32 a2, f32 a3);
extern "C" void sub_DllField_0003B6A8(Unk_F36Owner1B0 *model, Unk_2CE24_Heap *heap, void *data, s32 a3, f32 a4);
extern "C" void sub_DllField_0003B74C(Unk_F36Owner1B0 *model, s32 id, s32 a2, f32 a3);
extern "C" void sub_DllField_00088C54(Unk_F36Owner1B0 *model);
extern "C" void sub_DllField_00088C90(Unk_DllField_struct_00038BD4 *actor);
extern "C" void sub_DllField_00088CCC(Unk_DllField_struct_00038BD4 *actor, s32 a1, Unk_DllField_struct_00038BD4_1AC *a2);
extern "C" void sub_DllField_00088CF8(Unk_DllField_struct_00038BD4 *actor);

extern "C" void sub_DllField_0002B30C(Unk_2CE24_Effect *self, s32 id, s32 a2, f32 a3)
{
    s32 h1_0 = id;
    s32 h0 = h1_0;
    s32 loop = a2;
    s32 h1_1 = loop;
    if (self->m_actor) {
        if (self->m_actor->m_1b0) {
            sub_DllField_00088C90(self->m_actor);
        }
        const f32 &start = 0.0f;
        sub_DllField_00038BD4(self->m_actor, self->m_heap, sub_DllField_00000F80(&self->m_arc, 0), 2, start);
        sub_DllField_00088CF8(self->m_actor);
        sub_DllField_00088CCC(self->m_actor, 0, GetActorMotion(self->m_actor));
        sub_DllField_00038F30(self->m_actor, id, h1_1, a3);
    } else if (self->m_model) {
        if (self->m_model->Get1B0()) {
            sub_DllField_00088C54(self->m_model);
        }
        const f32 &start = 0.0f;
        sub_DllField_0003B6A8(self->m_model, self->m_heap, sub_DllField_00000F80(&self->m_arc, 0), 2, start);
        sub_DllField_0003B74C(self->m_model, h0, a3 != 0.0f, 0.0f);
    } else {
        s32 h1 = 0;
        sub_DllField_00000330(h1, h1, (u32)h1_1);
    }
}
