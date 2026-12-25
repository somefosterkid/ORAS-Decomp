//@flags: fpreg
//! DllPoke3Select:0x000015A0 sub_DllPoke3Select_000015A0
#include "DllPoke3Select/Unk_DllPoke3Select_flow_00000CA8_A1.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007988.h"

extern "C" {
void sub_DllPoke3Select_000002FC(Poke3SelectModel *model, const Vec3 *position);
void sub_DllPoke3Select_00000304(Poke3SelectModel *model, const Vec3 *rotation);
s32 sub_DllPoke3Select_0000030C(Poke3SelectModel *model);
void sub_DllPoke3Select_00000314(Poke3SelectModel *model, s32 index, s32 a);
void sub_DllPoke3Select_0000031C(Poke3SelectModel *model, s32 index);
void sub_DllPoke3Select_00000324(Poke3SelectModel *model, s32 index, s32 a);
void sub_DllPoke3Select_0000032C(void *scene, Poke3SelectModel *model, u32 a);
void sub_DllPoke3Select_00000334(void *scene, Poke3SelectModel *model, u32 a);
void sub_DllPoke3Select_0000033C(void *scene, Poke3SelectModel *model, u32 a, u32 b);
}
typedef Unk_DllPoke3Select_flow_00000CA8_A1 Context;
extern const Poke3SelectBallPose data_DllPoke3Select_00000570[];

static __forceinline void CreateModel(Poke3SelectModel *model, Context *context, void *res, Poke3SelectMotionSetup *setup) {
    model->vf65(context->m_c, context->m_10, res, 0, setup);
}
static __forceinline void *GetResource(Unk_DllPoke3SelectVtable_000078BC *loader, u32 index) {
    return loader->m_c[index].model;
}
static __forceinline const Poke3SelectBallPose &GetPose(u8 index) {
    return data_DllPoke3Select_00000570[index];
}

static __forceinline void Call1(Poke3SelectModel * const &a0, const Vec3 * const &a1) { sub_DllPoke3Select_000002FC(a0, a1); }
extern "C" void sub_DllPoke3Select_000015A0(Unk_DllPoke3SelectVtable_00007988 *self, Context *context) {
    Poke3SelectMotionSetup setup;
    {
        Poke3SelectModel *model = self->m_8c[3];
        void *res = GetResource(self->m_88, 0);
        CreateModel(model, context, res, &setup);
        {
            const Poke3SelectBallPose &pose = GetPose(1);
            Call1(model, &pose.m_position);
            sub_DllPoke3Select_00000304(model, &pose.m_rotation);
        }
    }
    {
        Poke3SelectModel * *list1 = self->m_8c;
        Poke3SelectModel *model = list1[4];
        Unk_DllPoke3SelectVtable_00007988 * self_in = self;
        CreateModel(model, context, GetResource(self_in->m_88, 1), &setup);
        {
            const Poke3SelectBallPose &pose = GetPose(1);
            sub_DllPoke3Select_000002FC(model, &pose.m_position);
            sub_DllPoke3Select_00000304(model, &pose.m_rotation);
        }
    }
    setup.m_0 = 1;
    for (s32 i = 0; i < 3; i++) {
        Poke3SelectModel *model = self->m_8c[i];
        CreateModel(model, context, GetResource(self->m_88, 4), &setup);
        {
            const Poke3SelectBallPose &pose = GetPose(i + 2);
            sub_DllPoke3Select_000002FC(model, &pose.m_position);
            sub_DllPoke3Select_00000304(model, &pose.m_rotation);
        }
    }
    self->m_a0->vf3(context->m_c, context->m_10, GetResource(self->m_88, 2), 0);
    for (s32 i = 0; i <= 2; i++) {
        self->m_8c[i]->vf66(context->m_10, self->m_a0, 0, 0, -1, 0);
        self->m_8c[i]->vf64(0, 0);
        self->m_8c[i]->vf53(0, 0.0f);
    }
    for (s32 i = 0; i < 5; i++) {
        for (s32 j = 0; j < sub_DllPoke3Select_0000030C(self->m_8c[i]); j++) {
            sub_DllPoke3Select_00000314(self->m_8c[i], j, 4);
            if (static_cast<u32>(i) <= 2) {
                sub_DllPoke3Select_0000031C(self->m_8c[i], j);
                sub_DllPoke3Select_00000324(self->m_8c[i], j, 0);
            }
        }
        void *scene = self->m_7c->m_14->m_38;
        sub_DllPoke3Select_0000032C(scene, self->m_8c[i], 1);
        sub_DllPoke3Select_00000334(scene, self->m_8c[i], 3);
        sub_DllPoke3Select_0000033C(scene, self->m_8c[i], 1, 3);
    }
}
