//@flags: fpreg
//! DllSangoIntro:0x0000382C sub_DllSangoIntro_0000382C
#include "types.h"
#include "Vec3.h"
#include "Unk_LayoutPose.h"
#include "DllSangoIntro/Unk_DllSangoIntro_this_0000382C.h"
#include "DllSangoIntro/Unk_DllSangoIntro_Obj_0000AF0C.h"
#include "DllSangoIntro/Unk_DllSangoIntro_this_00003F30.h"
extern s32 data_DllSangoIntro_00008050;
extern s32 data_DllSangoIntro_0000813C;
extern Unk_SI382C_Data data_DllSangoIntro_0000AF00;
extern Unk_LayoutPose data_DllSangoIntro_0000AF34;

struct Unk_DllBattle_Obj8;

extern "C" Unk_SI382C_Msg *sub_DllSangoIntro_00000610(Unk_SI382C_Heap *a0, Unk_SI382C_Heap *a1, s32 a2, s32 a3, s32 a4);
extern "C" s32 sub_DllSangoIntro_00000618(Unk_SI382C_Obj *obj);
extern "C" void sub_DllSangoIntro_00000620(Unk_SI382C_Obj *obj);
extern "C" Unk_SI382C_Text *sub_DllSangoIntro_00000628(Unk_SI382C_Heap *a0, Unk_SI382C_Msg *a1, s32 a2, const void *a3, s32 a4, s32 a5, Unk_LayoutPose *a6, s32 a7, s32 a8, s32 a9);
extern "C" s32 sub_DllSangoIntro_00000630(Unk_SI382C_Text *t, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
extern "C" void sub_DllSangoIntro_00000638(Unk_SI382C_Text *t);
extern "C" void sub_DllSangoIntro_00000640(Unk_SI382C_Text *t, s32 a1);
extern "C" Unk_DllSangoIntro_Pane *sub_DllSangoIntro_00000438(Unk_DllBattle_Obj8 *set, u32 idx);

// the last element of the list the pane heads
static inline Unk_SI382C_Node *FindLast(Unk_DllBattle_Obj8 *set, u32 id)
{
    Unk_SI382C_Node *last = 0;
    for (Unk_SI382C_Node *cur = (Unk_SI382C_Node *)sub_DllSangoIntro_00000438(set, id); cur != 0; cur = cur->m_C) {
        last = cur;
    }
    return last;
}

extern "C" void sub_DllSangoIntro_0000382C(Unk_DllSangoIntro_this_0000382C *self)
{
    Unk_DllSangoIntro_this_0000382C * h1 = self;
    h1->m_44 = h1->m_18->m_18->m_8;
    Unk_SI382C_Heap *heap = sub_DllSangoIntro_00000608();
    self->m_70 = sub_DllSangoIntro_00000610(heap, self->m_14, self->m_6C, 1, 0);
    if (!(data_DllSangoIntro_0000AF00.m_C.m_0 & 1) && sub_DllSangoIntro_00000618(&data_DllSangoIntro_0000AF00.m_C) != 0) {
        data_DllSangoIntro_0000AF34.m_position.Set(0.0f, 0.0f, 0.0f);
        data_DllSangoIntro_0000AF34.m_scale = Unk_FloatPair(1.0f, 1.0f);
        data_DllSangoIntro_0000AF34.m_rotation.Set(0.0f, 0.0f, 0.0f);
        sub_DllSangoIntro_00000620(&data_DllSangoIntro_0000AF00.m_C);
    }
    Unk_DllSangoIntro_this_0000382C * h0 = self;
    h0->m_74 = sub_DllSangoIntro_00000628(heap, h0->m_70, 0x10, &data_DllSangoIntro_0000813C, 0x10, 0x12, &data_DllSangoIntro_0000AF34, 1, 0, 0);
    s32 y = 0x10;
    const s32 *table = (const s32 *)&data_DllSangoIntro_00008050;
    for (u32 i = 0; i < 2; i++) {
        y = y + sub_DllSangoIntro_00000630(self->m_74, y, 0xE, 1, 0x6A, table[i]);
    }
    sub_DllSangoIntro_00000638(self->m_74);
    Unk_SI382C_Node *last = FindLast((Unk_DllBattle_Obj8 *)self->m_74, 0x25);
    self->m_78 = last;
    sub_DllSangoIntro_00000640(self->m_74, 0);
}
