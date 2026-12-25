//@flags: fpreg
//! DllKawaigariArrange:0x00006460 sub_DllKawaigariArrange_00006460
#include "types.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_this_00006268.h"

extern "C" void sub_DllKawaigariArrange_000001B0(void *a0, u16 *a1, u16 *a2);
extern "C" u32 sub_DllKawaigariArrange_00000300(Unk_main_LytHolder *a0, s32 a1);
extern "C" s32 sub_DllKawaigariArrange_00000320(s32 a0, s32 a1);
extern "C" s32 sub_DllKawaigariArrange_00000480(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" f32 sub_DllKawaigariArrange_00000558(void *a0, u32 a1, u32 a2);
extern "C" s32 sub_DllKawaigariArrange_00000560(Unk_main_LytHolder *a0, s32 a1, s32 a2, void *a3);
extern "C" s32 sub_DllKawaigariArrange_00000488(Unk_main_LytHolder *a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllKawaigariArrange_00000430(f32 *a0, Unk_main_LytHolder *a1, s32 a2, s32 a3);
extern "C" void sub_DllKawaigariArrange_00000350(Unk_main_LytHolder *a0, s32 a1, s32 a2, f32 *a3);
extern "C" s32 sub_DllKawaigariArrange_000001B8(Unk_main_LytHolder *a0, s32 a1, s32 a2, s32 a3);
extern s32 data_DllKawaigariArrange_0000827C[][2];

static __forceinline void Step1(Unk_DllKawaigariArrange_this_00006268 *self, f32 *color) {
    {
                s32 k0 = 0;
                s32 k1 = 0x175;
                sub_DllKawaigariArrange_00000430(color, self->m_4, k0, k1);
            }
}
extern "C" void sub_DllKawaigariArrange_00006460(Unk_DllKawaigariArrange_this_00006268 *self, void *arg1, void *arg2) {
    u16 id;
    u16 sub;
    sub_DllKawaigariArrange_000001B0(arg1, &id, &sub);
    u32 n = id;
    if (id != 0) {
        f32 scale[2];
        {
            f32 color[4];
            s32 name = data_DllKawaigariArrange_0000827C[self->m_30][0];
            sub_DllKawaigariArrange_00000480(self->m_124, n - 1, sub_DllKawaigariArrange_00000320(sub_DllKawaigariArrange_00000300(self->m_4, 0), name), 0, 0);
            f32 s = sub_DllKawaigariArrange_00000558(arg2, id, sub);
            scale[0] = s;
            scale[1] = s;
            sub_DllKawaigariArrange_00000560(self->m_4, 0, data_DllKawaigariArrange_0000827C[self->m_30][0], scale);
            if (scale[0] != 1.0f) {
                sub_DllKawaigariArrange_00000488(self->m_4, 0, data_DllKawaigariArrange_0000827C[self->m_30][0], 0x80);
            } else {
                sub_DllKawaigariArrange_00000488(self->m_4, 0, data_DllKawaigariArrange_0000827C[self->m_30][0], 0xFF);
            }
            Step1(self, color);
            s32 n2 = data_DllKawaigariArrange_0000827C[self->m_30][0];
            sub_DllKawaigariArrange_00000350(self->m_4, 0, n2, color);
        }
        for (s32 i = 0; i < 2; i++) {
            sub_DllKawaigariArrange_000001B8(self->m_4, 0, data_DllKawaigariArrange_0000827C[self->m_30][i], 1);
        }
    }
}
