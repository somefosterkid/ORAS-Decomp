//@flags: fpreg
//! DllField:0x000075CC sub_DllField_000075CC
#include "types.h"
#include "DllField/Unk_DllField_this_000075CC.h"

extern "C" const u8 data_DllField_000FC76A[];
extern "C" const Unk_DllField_75CC_Entry data_DllField_000FCBA0[];
extern "C" void *sub_DllField_00000228(void *view);
extern "C" void sub_DllField_000002F0(void *system);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_000003B0(void *system, void *object);
extern "C" void *sub_DllField_000003B8(void *system, void *object, s32 a2, s32 a3, void *heap, void *tempHeap, Unk_DllField_75CC_Model *model, s32 a7, s32 a8);
extern "C" void *sub_DllField_000003C0(void *system, void *heap, void *tempHeap, void *heap2, void *tempHeap2, Unk_DllField_75CC_Model *model, Unk_DllField_75CC_Option *option, s32 a7, s32 a8);
extern "C" void *sub_DllField_000003C8(void *a0, s32 a1);
extern "C" void *sub_DllField_000003D0(void *a0, s32 a1);
extern "C" void sub_DllField_000003D8(void *object, Unk_DllField_75CC_Anim *anim);

static __forceinline bool ChangeModel(Unk_DllField_this_000075CC *self, s32 i, u8 id, bool &busy)
{
    if (sub_DllField_000003B0(self->m_8C, self->m_180[i]) == 0) {
        busy = false;
        return false;
    }
    Unk_DllField_75CC_Model model;
    model.m_0 = data_DllField_000FC76A[self->m_1C8[id].m_8];
    Unk_DllField_75CC_Model *model_at = &model;
    self->m_180[i] = sub_DllField_000003B8(self->m_8C, self->m_180[i], 0, 0, self->m_98->m_4, self->m_98->m_8, model_at, 0, 0);
    if (self->m_180[i] != 0) {
        busy = false;
        return true;
    }
    sub_DllField_00000330(0, 0, 0);
    return false;
}

static __forceinline void CreateModel(Unk_DllField_this_000075CC *self, s32 i, u8 id, bool &busy)
{
    Unk_DllField_75CC_Option option;
    s32 i_in_2 = i;
    Unk_DllField_75CC_Model model;
    model.m_0 = data_DllField_000FC76A[self->m_1C8[id].m_8];
    option.m_0 = 1;
    Unk_DllField_75CC_Option *option_at = &option;
    self->m_180[i_in_2] = sub_DllField_000003C0(self->m_8C, self->m_98->m_4, self->m_98->m_8, self->m_98->m_4, self->m_98->m_8, &model, option_at, 0, 0);
    if (self->m_180[i_in_2] != 0) {
        Unk_DllField_75CC_Anim anim;
        s32 i_in = i_in_2;
        s32 motion = data_DllField_000FCBA0[i_in].m_8;
        anim.m_4 = sub_DllField_000003D0(sub_DllField_000003C8(sub_DllField_00000228(self), 0), motion);
        sub_DllField_000003D8(self->m_180[i_in], &anim);
        busy = false;
        return;
    }
    sub_DllField_00000330(0, 0, 0);
    return;
}

extern "C" void sub_DllField_000075CC(Unk_DllField_this_000075CC *self)
{
    if (self->m_8C != 0) {
        sub_DllField_000002F0(self->m_8C);
        for (s32 i = 0; i < 16; i++) {
            Unk_DllField_75CC_Slot &slot = self->m_C0[i];
            if (slot.m_0 == slot.m_4) {
                continue;
            }
            bool busy;
            bool done = true;
            if (self->m_180[i] == 0) {
                CreateModel(self, i, slot.m_4, busy);
                slot.m_8 = busy;
            } else {
                done = ChangeModel(self, i, slot.m_4, busy);
                slot.m_8 = busy;
            }
            if (done) {
                slot.m_0 = slot.m_4;
            }
        }
    }
}
