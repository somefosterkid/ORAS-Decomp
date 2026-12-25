//@flags: fpreg
//! DllPoke3Select:0x0000238C sub_DllPoke3Select_0000238C
#include "DllPoke3Select/Unk_DllPoke3Select_flow_00000CA8_A1.h"
#include "DllPoke3Select/Unk_DllPoke3Select_Models_00002FD0.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_000079FC.h"

typedef Unk_DllPoke3Select_flow_00000CA8_A1 Context;
typedef Unk_DllPoke3Select_Models_00002FD0 Resources;
extern "C" {
void sub_DllPoke3Select_000001D4(u32 a, u32 b, u32 c);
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
extern const Poke3SelectBallPose data_DllPoke3Select_00000570[];

static __forceinline void SetPose(Poke3SelectModel *model, const Poke3SelectBallPose &pose) {
    sub_DllPoke3Select_000002FC(model, &pose.m_position);
    sub_DllPoke3Select_00000304(model, &pose.m_rotation);
}
static __forceinline void CreateModel(Poke3SelectModel *model, Context *context, void *res, Poke3SelectMotionSetup *setup) {
    model->vf65(context->m_c, context->m_10, res, 0, setup);
}
static __forceinline bool CreateMotion(Poke3SelectMotion *motion, Context *context, void *res) {
    return motion->vf3(context->m_c, context->m_10, res, 0);
}

extern "C" void sub_DllPoke3Select_0000238C(Unk_DllPoke3SelectVtable_000079FC *self, Context *context) {
    Poke3SelectMotionSetup setup;
    setup.m_0 = 2;
    CreateModel(self->m_94, context, reinterpret_cast<Resources *>(self->m_90)->ents[0].model, &setup);
    { Poke3SelectMotion * *g_98 = &self->m_98; if (!CreateMotion((*g_98), context, reinterpret_cast<Resources *>(self->m_90)->ents[2].model)) {
        s32 kept = 0;
sub_DllPoke3Select_000001D4(kept, kept, kept);
    }
    self->m_94->vf66(context->m_10, self->m_98, 0, 0, -1, 1);
    self->m_94->vf64(1, 0);
    self->m_94->vf53(0, 1.0f);
    self->m_94->vf51(0, 0.0f);
    {
        
        const Poke3SelectBallPose &pose = data_DllPoke3Select_00000570[0];
    sub_DllPoke3Select_000002FC((self->m_94), &pose.m_position);
    sub_DllPoke3Select_00000304((self->m_94), &pose.m_rotation);
    }
    for (s32 i = 0; i < sub_DllPoke3Select_0000030C(self->m_94); i++) {
        sub_DllPoke3Select_00000314(self->m_94, i, 3);
    }
    void *scene = self->m_78->m_14->m_38;
    sub_DllPoke3Select_0000032C(scene, self->m_94, 0);
    sub_DllPoke3Select_00000334(scene, self->m_94, 0); }
}
