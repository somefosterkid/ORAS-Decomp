//! 0x0048C97C sub_main_0048C97C
#include "types.h"
#include "MathTypes.h"
#include "InlineCopy.h"
#include "main/Unk_sub_main_0048C97C_Arg0.h"

extern "C" void sub_main_002DB22C(Mtx34 *out, const Vec3 *axis, f32 angle);
extern "C" void sub_main_00195BF8(Mtx34 *out, const Mtx34 *a, const Mtx34 *b);
extern "C" u32 sub_main_004CD168(Unk_sub_main_0048C97C_Model *model);
extern "C" void sub_main_0048C438(Unk_sub_main_0048C97C_Arg0 *self, Unk_sub_main_0048C97C_Color *color, void *a2, void *a3);
extern "C" void sub_main_0048C530(Unk_sub_main_0048C97C_Arg0 *self, Unk_sub_main_0048C97C_Pos *pos, void *a2, void *a3);
extern "C" void sub_main_00399D0C(Unk_sub_main_0048C97C_Model *model, u32 index, s32 unit, const Unk_sub_main_0048C97C_Pos *pos);
extern "C" void sub_main_0048DCD4(void *a0, const Unk_sub_main_0048C97C_Pair *a1, const Mtx34 *a2);
extern "C" void sub_main_0048C684(Unk_sub_main_0048C97C_Arg0 *self, const Mtx34 *mtx, s32 a2, s32 a3, void *a4, void *a5);

extern const s32 data_005961F8[];

static __forceinline void Call1(Mtx34 * a0, const Vec3 * const &a1, f32 a2) { sub_main_002DB22C(a0, a1, a2); }
extern "C" void sub_main_0048C97C(Unk_sub_main_0048C97C_Arg0 *self, const Mtx34 *view, s32 a2, s32 a3, s32 a4,
                                  const f32 *angle, s32 mode, void *a7, void *a8) {
    Unk_sub_main_0048C97C_Arg0 * self_in = self;
    self_in->m_30 = (self_in->m_30 != 0.0f) ? 0.0f : 0.01f;
    const f32 &k = 0.0f;
    const f32 &k_2 = 1.0f;
    const f32 &k_3 = 0.0f;
    Unk_sub_main_0048C97C_Axis axis(k, k_2, k_3);
    Mtx34 rot;
    const Mtx34 * view_in = view;
    if (mode == 4) {
        sub_main_002DB22C(&rot, &axis, *angle * 0.711111128f);
    } else {
        Call1(&rot, &axis, (*angle + self_in->m_30) * 0.711111128f);
    }
    Mtx34 mtx;
    sub_main_00195BF8(&mtx, view_in, &rot);
    Unk_sub_main_0048C97C_Color white = { 1.0f, 1.0f, 1.0f, 1.0f };
    sub_main_0048C438(self_in, &white, a7, a8);
    for (u32 i = 0, n = sub_main_004CD168(self_in->m_10); i < n; i++) {
        Unk_sub_main_0048C97C_Color color = { 0.0f, 0.0f, 0.0f, 1.0f };
        const s32 &k_5 = 0;
        self_in->m_10->vf21(i, k_5, &color);
        color.r = white.r;
        color.g = white.g;
        color.b = white.b;
        self_in->m_10->vf20(i, 0, &color);
    }
    {
        Unk_sub_main_0048C97C_Pos pos;
        sub_main_0048C530(self_in, &pos, a7, a8);
        for (u32 i = 0, n = sub_main_004CD168(self_in->m_10); i < n; i++) {
            const s32 &k_4 = 0;
            sub_main_00399D0C(self_in->m_10, i, k_4, &pos);
        }
    }
    Unk_sub_main_0048C97C_Pair pair;
    CopyBlockTo<s32, 2>(pair.v, data_005961F8 + 4);
    s32 a3_in = a3;
    void * a7_in = a7;
    sub_main_0048DCD4(self_in->m_c, &pair, view_in);
    sub_main_0048C684(self_in, &mtx, a3_in, a2, a7_in, a8);
}
