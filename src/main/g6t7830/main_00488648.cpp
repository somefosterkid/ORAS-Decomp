//@flags: fpreg
//! 0x00488648 sub_main_00488648
#include "types.h"
#include "main/Unk_main_00488A38.h"

extern "C" {
void sub_main_00374F48(Unk_UserDataRef_00488A38 *view);
void sub_00126174(Unk_UserDataRef_00488A38 *view);
f32 sub_main_004C99C4(Unk_UserDataRef_00488A38 *view, s32 index);
void sub_main_004CD208(Unk_main_00488A38 *self, s32 index, Unk_UserDataRef_00488A38 *view);
s32 sub_main_004CD484(Unk_main_00488A38 *self, const char *name);
void sub_main_004CD514(Unk_main_00488A38 *self, s32 member, const char *name, Vec4 *out);
u8 sub_main_004CD9FC(Unk_main_00488A38 *self, s32 member);
}

extern "C" void sub_main_00488648(Unk_main_00488A38 *self, const Unk_Env_00488A38 *env)
{
    for (s32 i = 0; i < self->m_memberNum; i++) {
        for (s32 k = 0; k < 6; k++) {
            Vec4 *v = &self->m_32c8[i][k];
            v->x = 0.0f;
            v->y = 0.0f;
            v->z = 0.0f;
            v->w = 0.0f;
            self->vf21(i, k, &self->m_2c68[i][k]);
        }
    }
    self->m_params = new (env->m_4) Unk_MemberParam_00488A38[self->m_memberNum];
    for (s32 i = 0; i < self->m_memberNum; i++) {
        sub_main_004CD514(self, i, "LightPowScale", &self->m_params[i].m_lightPowScale);
        sub_main_004CD514(self, i, "UvScale", &self->m_params[i].m_uvScale);
        self->m_params[i].m_20 = sub_main_004CD9FC(self, i);
    }
    s32 index = sub_main_004CD484(self, "$BBoxMinMax");
    Unk_UserDataRef_00488A38 view;
    sub_main_00374F48(&view);
    if (index >= 0) {
        sub_main_004CD208(self, index, &view);
        self->m_bounds.SetMin(Vec3Init(sub_main_004C99C4(&view, 0), sub_main_004C99C4(&view, 1), sub_main_004C99C4(&view, 2)));
        self->m_bounds.SetMax(Vec3Init(sub_main_004C99C4(&view, 3), sub_main_004C99C4(&view, 4), sub_main_004C99C4(&view, 5)));
        self->m_minY = self->m_bounds.m_min.m_vec.y;
        self->m_maxY = self->m_bounds.m_max.m_vec.y;
    }
    sub_00126174(&view);
}
