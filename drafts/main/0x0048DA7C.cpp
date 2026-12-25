//@flags: fpregO2
//! 0x0048DA7C sub_main_0048DA7C
#include "types.h"
#include "main/Unk_main_Skybox.h"

extern "C" void sub_main_0048B4D8(Unk_main_Rows_0048B4D8 *self, s32 kind, s32 flip);
extern "C" void sub_main_0048C264(Unk_main_Rows_0048B4D8 *self, f32 rate);
extern "C" void sub_main_0048C97C(Unk_sub_main_0048C97C_Arg0 *self, const Mtx34 *view, const Mtx34 *a2, const Mtx34 *a3, const Mtx34 *a4,
                                  const f32 *angle, s32 mode, const u8 *a7, const Unk_main_SkyboxKind *a8);
extern "C" void sub_main_0048BCB4(Unk_main_Rows_0048B4D8 *self, const Mtx34 *view, const u8 *a2, const Unk_main_SkyboxKind *a3, f32 step);

static __forceinline void Swap(Unk_main_Rows_0048B4D8 *rows) {
    rows->m_98 = (rows->m_98 == 0) ? 1 : 0;
    sub_main_0048B4D8(rows, 9, 1);
}
static __forceinline void SetKind(Unk_main_Rows_0048B4D8 *rows, const u8 & kind) {
    s32 side = rows->OtherSide();
    u8 value = kind;
    u8 &k0 = rows->Kind(0, side);
    u8 &k2 = rows->Kind(2, side);
    u8 &k1 = rows->Kind(1, side);
    u8 &k3 = rows->Kind(3, side);
    k0 = value;
    k1 = value;
    k2 = value;
    k3 = value;
}
static __forceinline void Start(Unk_main_Rows_0048B4D8 *rows, const u8 & kind, f32 length) {
    if (rows->m_128 == 1) {
        Swap(rows);
    }
    rows->m_120 = length;
    s32 run = 1;
    rows->m_124 = 0.0f;
    rows->m_128 = run;
    SetKind(rows, kind);
    sub_main_0048B4D8(rows, kind, 1);
    sub_main_0048C264(rows, 0.0f);
}
static __forceinline void Draw(Unk_main_Skybox *self, const Mtx34 *view, const Mtx34 *const &a2, const Mtx34 *const &a3, const Mtx34 *a4, f32 angle, s32 mode, const u8 *colors, const Unk_main_SkyboxKind *kind) {
    f32 step = 1.0f / (f32) self->m_28.m_0;
    sub_main_0048C97C(self->m_4, view, a2, a3, a4, &angle, mode, colors, kind);
    sub_main_0048BCB4(self->m_8, view, colors, kind, step);
}
extern "C" void sub_main_0048DA7C(Unk_main_Skybox *self, s32 a1, const Unk_main_SkyboxKind *kind) {
    if (self->m_40 != 0 && self->m_1c != 0) {
        if (kind->m_0 != self->m_14.m_0) {
            Start(self->m_8, kind->m_0, self->m_20);
        }
        self->m_14 = *kind;
        const Unk_main_SkyboxView *view = self->m_c;
        Draw(self, &view->m_34, &view->m_64, &view->m_94, &view->m_c4, view->m_f4, self->m_10, &view->m_128, kind);
    }
}
