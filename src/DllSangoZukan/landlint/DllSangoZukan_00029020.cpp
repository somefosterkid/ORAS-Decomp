//! DllSangoZukan:0x00029020 sub_DllSangoZukan_00029020
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_struct_000296B4.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00031248.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_0003126C.h"

extern "C" void sub_DllSangoZukan_00000ED8(void *layout, s32 screen);
extern "C" void sub_DllSangoZukan_00000EE0(void *layout, s32 screen);
extern "C" void sub_DllSangoZukan_00000B08(void *layout, s32 on);
extern "C" void sub_DllSangoZukan_00000B10(void *anim, f32 frame);
extern "C" void sub_DllSangoZukan_00000308(u32 mode, const f32 *color);
extern "C" void sub_DllSangoZukan_00000ED0(void *layout, s32 index, s32 a2, f32 a3, f32 a4);

static inline void SetColor(f32 *c, f32 r, f32 g, f32 b, f32 a) {
    c[0] = r;
    c[1] = g;
    c[2] = b;
    c[3] = a;
}

extern "C" void sub_DllSangoZukan_00029020(Unk_DllSangoZukan_struct_000296B4 *self) {
    sub_DllSangoZukan_00000ED8(self->m_1c, self->m_10);
    self->m_24 = new (self->m_4) Unk_DllSangoZukan_vtable_00031248;
    if (self->m_20 == 0) {
        self->m_20 = self->m_24;
    }
    self->m_2c = new (self->m_4) Unk_DllSangoZukan_vtable_0003126C;
    if (self->m_28 == 0) {
        self->m_28 = self->m_2c;
    }
    sub_DllSangoZukan_00000EE0(self->m_1c, self->m_10);
    sub_DllSangoZukan_00000B08(self->m_1c, 1);
    sub_DllSangoZukan_00000B10(self->m_18, 1.0f);
    f32 color[4];
    SetColor(color, 0.0f, 0.0f, 0.0f, 1.0f);
    sub_DllSangoZukan_00000308(2, color);
    sub_DllSangoZukan_00000ED0(self->m_1c, 0, 0, 1.0f, 1.0f);
    sub_DllSangoZukan_00000ED0(self->m_1c, 1, 0, 1.0f, 1.0f);
    self->m_70 = (self->m_70 + 1) % 9;
    self->m_74 = 0;
}
