//@flags: fpreg
//! DllTitle:0x0001365C sub_DllTitle_0001365C
#include "types.h"
#include "Vec3.h"
#include "main/Unk_CornerFade.h"
#include "DllTitle/Unk_DllTitle_struct_0001365C.h"

extern "C" void sub_DllTitle_00000230(Unk_main_BlendState *state);
extern "C" void sub_DllTitle_00000238(s32 a0, s32 a1, s32 a2, s32 a3, Vec4 *color);

static __forceinline void SetColor(Vec4 *c, f32 x, f32 y, f32 z, f32 w) {
    c->x = x;
    c->y = y;
    c->z = z;
    c->w = w;
}
static __forceinline void SetBlend(Unk_main_BlendState *s, const u32 &equation, const u32 &source, const u32 &destination) {
    s->m_equation = equation;
    s->m_source = source;
    s->m_destination = destination;
}
static __forceinline void InitState(Unk_main_BlendState *s) {
    s->m_mode = 0;
    s->m_4 = 0;
    SetBlend(s, 0x8006, 0x302, 0x303);
    s->m_14.Set(1.0f, 0.0f, 0.0f);
    s->m_20.Set(0.7f, 0.7f, 0.7f);
    s->m_2c.Set(0.3f, 0.3f, 0.3f);
    SetColor(&s->m_38, 1.0f, 1.0f, 1.0f, 1.0f);
    s->m_48 = 0;
    s->m_4c = 0.0f;
    s->m_50 = 0.0f;
}
extern "C" void sub_DllTitle_0001365C(Unk_DllTitle_struct_0001365C *self) {
    s32 i;
    for (i = 0; i < 3; i++) {
        if (self->m_10[i] != 0) {
            Unk_DllTitle_Elem_0001365C *elem = &self->m_34[i];
            Unk_main_BlendState state;
            InitState(&state);
            state.m_mode = 1;
            state.m_48 = elem->m_100;
            sub_DllTitle_00000230(&state);
            Vec4 color;
            SetColor(&color, 1.0f, 1.0f, 1.0f, 1.0f);
            sub_DllTitle_00000238(0, 0, 0x200, 0x100, &color);
        }
    }
}
