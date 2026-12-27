//@flags: fpreg
//! DllBattle:0x0003CF44 sub_DllBattle_0003CF44
#include "types.h"
#include "DllBattle/Unk_DllBattle_0003CF44.h"

extern "C" s32 sub_DllBattle_00001088(void *, s32);
extern "C" void *sub_DllBattle_00001090(void *, s32);
extern "C" void sub_DllBattle_0005EAF0(Unk_DllBattle_3CF44_Anim *);
extern "C" void sub_DllBattle_00001098(Unk_DllBattle_3CF44_Bg *, Unk_DllBattle_3CF44_Param *);
extern "C" void sub_DllBattle_00000E78(void *, Unk_DllBattle_3CF44_Cmd *);
extern "C" void *_ZnwjP13Unk_main_Heap(u32, Unk_DllBattle_3CF44_VObj *);
extern "C" Unk_DllBattle_3CF44_Obj4C *sub_DllBattle_00001058(Unk_DllBattle_3CF44_Obj4C *);
extern "C" void *sub_DllBattle_00000F58(Unk_DllBattle_3CF44_Names *, s32);
extern "C" void sub_DllBattle_00001060(Unk_DllBattle_3CF44_Obj4C *, Unk_DllBattle_3CF44_Pair, void *, u32, s32);
extern "C" s32 sub_DllBattle_000010A0(Unk_DllBattle_3CF44_Bg *);
extern "C" void sub_DllBattle_000010A8(Unk_DllBattle_3CF44_Bg *);
extern "C" void sub_DllBattle_000010B0(Unk_DllBattle_3CF44_Bg *);
extern "C" s32 sub_DllBattle_000010B8(Unk_DllBattle_3CF44_Bg *, s32);
extern "C" void sub_DllBattle_000010C0(Unk_DllBattle_3CF44_Bg *, s32, s32);
extern "C" void sub_DllBattle_000010C8(Unk_DllBattle_3CF44_Bg *, s32);
extern "C" void sub_DllBattle_000638A8(Unk_DllBattle_3CF44_Model *, void *, u32);
extern "C" void sub_DllBattle_00000B30(void *, u32, s32);
extern "C" void sub_DllBattle_00000A90(void *, u32, s32, s32);
extern "C" s32 sub_DllBattle_000010D0(void *, Unk_DllBattle_3CF44_Res **);
extern "C" Unk_DllBattle_3CF44_Model *sub_DllBattle_00063B34(Unk_DllBattle_3CF44_Model *, Unk_DllBattle_3CF44 *, s32);
extern "C" u32 sub_DllBattle_00000DC0(Unk_DllBattle_3CF44_Arc *, u32);
extern "C" void *sub_DllBattle_00000DC8(void *, u32, s32);
extern "C" void sub_DllBattle_00000DD0(Unk_DllBattle_3CF44_Arc *, u32, void *);
extern "C" void sub_DllBattle_0005EA04(Unk_DllBattle_3CF44_Anim *);

static __forceinline void LoadModel(Unk_DllBattle_3CF44_Model *model, Unk_DllBattle_3CF44_Arc *arc, u32 index, u32 size)
{
    void *heap = model->m_138 ? model->m_B8->m_2C : model->m_B8->m_20;
    model->m_C8 = sub_DllBattle_00000DC8(heap, sub_DllBattle_00000DC0(arc, index), 0x80);
    sub_DllBattle_00000DD0(arc, index, model->m_C8);
    sub_DllBattle_000638A8(model, model->m_C8, size);
}

extern "C" s32 sub_DllBattle_0003CF44(Unk_DllBattle_3CF44 *self)
{
    s32 h3 = 0;
    void *name;
    s32 h0 = self->m_6C0;
    f32 h1 = -1.0f;
    f32 h2 = -480.0f;
    switch (h0) {
    case 0:
        if (sub_DllBattle_00001088(self->m_CC, 0x1f) && sub_DllBattle_00001088(self->m_CC, 0x20) && sub_DllBattle_00001088(self->m_CC, 0x21) && sub_DllBattle_00001088(self->m_CC, 0xa0)) {
            self->m_D0 = (Unk_DllBattle_3CF44_Arc *)sub_DllBattle_00001090(self->m_CC, 3);
            self->m_D4 = sub_DllBattle_00001090(self->m_CC, 0x1f);
            self->m_D8 = sub_DllBattle_00001090(self->m_CC, 0x20);
            self->m_DC = sub_DllBattle_00001090(self->m_CC, 0x21);
            self->m_E0 = sub_DllBattle_00001090(self->m_CC, 0x88);
            self->m_E8 = sub_DllBattle_00001090(self->m_CC, 0xa0);
            self->m_6C0++;
            self->m_6B8 = 0;
        }
        break;
    case 1:
        {
            sub_DllBattle_0005EAF0(&self->m_A80);
            Unk_DllBattle_3CF44_Param param = self->v73()->m_4;
            if (self->m_949) {
                param.m_3 = 0;
                param.m_5 = 0;
                param.m_0 = 0;
                param.m_4 = 0;
            }
            sub_DllBattle_00001098(self->m_128, &param);
            self->m_6C0++;
            break;
        }
    case 2:
        {
            Unk_DllBattle_3CF44_Cmd cmd;
            cmd.m_0 = 8;
            cmd.m_18 = self->m_1C;
            cmd.m_10 = self->m_28->v13();
            cmd.m_4 = 6;
            Unk_DllBattle_3CF44_Res ** h5 = &self->m_850;
            cmd.Set(self->m_1C->v7(), h5);
            sub_DllBattle_00000E78(self->m_CC, &cmd);
            self->m_6C0++;
            break;
        }
    case 3:
        {
            Unk_DllBattle_3CF44_Obj4C *obj = (Unk_DllBattle_3CF44_Obj4C *)_ZnwjP13Unk_main_Heap(sizeof(Unk_DllBattle_3CF44_Obj4C), self->m_20);
            if (obj) {
                obj = sub_DllBattle_00001058(obj);
            }
            self->m_184 = obj;
            name = sub_DllBattle_00000F58(&self->m_848, 8);
            sub_DllBattle_00001060(self->m_184, self->m_68, name, self->m_8C->m_18, h3);
            self->m_6C0++;
            break;
        }
    case 4:
        if (sub_DllBattle_000010A0(self->m_128)) {
            sub_DllBattle_000010A8(self->m_128);
            f32 h4 = -1.0f;
            sub_DllBattle_000010B0(self->m_128);
            s32 r_ = sub_DllBattle_000010B8(self->m_128, 0xa);
            self->m_128->SetBC(Unk_DllBattle_3CF44_Vec3Init(0.0f, h1, h2));
            self->m_128->SetB0(Unk_DllBattle_3CF44_Vec3Init(0.0f, h4, 0.0f));
            sub_DllBattle_000010C0(self->m_128, 0, r_);
            sub_DllBattle_000010C8(self->m_128, 0);
            Unk_DllBattle_3CF44_Bg * v_128 = self->m_128;
            v_128->m_141 = self->v73()->m_2;
            self->m_6C0++;
        }
        break;
    case 5:
        if (!self->v47() && self->v90() != 4 && self->v90() != 6) {
            sub_DllBattle_000638A8(self->m_188, sub_DllBattle_00000F58(&self->m_848, 6), 0x4000);
            f32 k = 0.0f;
            f32 k_2 = -1.0f;
            f32 k_3 = 0.0f;
            f32 k_in = k;
            self->m_188->v4(k_in, k_2, k_3);
            sub_DllBattle_00000B30(self->m_1EC, self->m_188->m_F4, 3);
            sub_DllBattle_00000B30(self->m_1EC, self->m_188->m_F4, 0xd);
            sub_DllBattle_000638A8(self->m_18C, sub_DllBattle_00000F58(&self->m_848, 7), 0x4000);
            self->m_18C->v4(0.0f, -1.0f, 0.0f);
            sub_DllBattle_00000A90(self->m_1EC, self->m_18C->m_F4, 1, -1);
            sub_DllBattle_00000A90(self->m_1EC, self->m_18C->m_F4, 1, 0x19);
            self->m_188->v32(0);
            self->m_18C->v32(0);
        }
        self->m_6C0++;
        break;
    case 6:
        if (sub_DllBattle_000010D0(self->m_CC, &self->m_850)) {
            self->m_854 = self->m_850;
            self->m_858 = &self->m_850->m_5A4;
            self->m_6C0++;
        }
        break;
    case 7:
        {
            sub_DllBattle_0005EAF0(&self->m_A90);
            Unk_DllBattle_3CF44_Model *model = (Unk_DllBattle_3CF44_Model *)_ZnwjP13Unk_main_Heap(sizeof(Unk_DllBattle_3CF44_Model), self->m_1C);
            if (model) {
                model = sub_DllBattle_00063B34(model, self, 0);
            }
            self->m_48C = model;
            LoadModel(model, self->m_D0, 0, 0x100);
            self->m_48C->v32(1);
            self->m_490 = 0;
            sub_DllBattle_0005EA04(&self->m_A90);
            self->m_6C0++;
            self->m_A14 = 1;
            break;
        }
    case 8:
        return 1;
    }
    return 0;
}
