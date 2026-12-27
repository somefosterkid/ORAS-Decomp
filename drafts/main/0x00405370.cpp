//! 0x00405370 sub_main_00405370
#include "types.h"
#include "MathTypes.h"
#include "Unk_Rec8_003821DC.h"
#include "main/Unk_sub_main_00405370.h"

extern "C" const Vec4 data_00586CEC[9];
extern "C" void sub_00145334(void *dst, const void *src, u32 size);
extern "C" void *sub_main_00117514(void *p);
extern "C" void *sub_main_004C8860(void *tex);
extern "C" u32 sub_main_004C886C(void *tex, u32 i);
extern "C" void *sub_main_004C896C(void *table, u32 idx);
extern "C" s32 sub_main_004C882C(void *rec);
extern "C" void sub_main_0038CDCC(void *gfx, Unk_Rec8_003821DC pos, s32 a, Unk_sub_main_00405370_Desc *desc, s32 b, s32 c);
extern "C" void sub_main_0038EC20(void *gfx, Unk_Rec8_003821DC pos, void *tex);
extern "C" void sub_main_00372C14(Unk_sub_main_00405370_Surface *out, s32 w, s32 h, s32 a, f32 f, s32 b, s32 c, s32 d,
                                  const Vec4 *color, s32 e, s32 g, s32 i, s32 j, const Vec4 *taps, s32 k, s32 l, s32 m);
extern "C" void sub_main_003821DC(Unk_Rec8_003821DC *rec);
extern "C" void sub_main_0038D97C(void *gfx, Unk_Rec8_003821DC pos, Unk_sub_main_00405370_Bind *bind, void *tex, s32 a);
extern "C" void sub_main_0038A15C(void *gfx, f32 a, f32 b, f32 c, f32 d);
extern "C" void sub_main_0014DA28(void *gfx, const Vec4 *v);
extern "C" void sub_main_0014DA0C(void *gfx, f32 v);

static __forceinline void Part1(Vec4 *taps_1) { taps_1 [ 0 ] . y = 0 ; taps_1 [ 1 ] . y = 0.002f ; }
extern "C" void sub_main_00405370(Unk_sub_main_00405370_Arg0 *self, Unk_Rec8_003821DC pos) {
    void *tex = sub_main_00117514(self->m_8);
    {
        Unk_sub_main_00405370_Desc desc;
        void *table = sub_main_004C8860(tex);
        desc.m_20 = sub_main_004C882C(sub_main_004C896C(table, sub_main_004C886C(tex, 0)));
        desc.m_18 = 0x30000;
        sub_main_0038CDCC(self->m_48, pos, 2, &desc, 0, 0);
    }
    sub_main_0038EC20(self->m_48, pos, tex);
    Vec4 taps[9];
    sub_00145334(taps, data_00586CEC, sizeof(taps));
    taps[0].z = 0.0f;
    Part1(taps);
    taps[1].z = 0.0f;
    taps[2].y = -0.002f;
    taps[2].z = 0.0f;
    taps[3].y = 0.0f;
    taps[3].z = 0.002f;
    taps[4].y = 0.0f;
    taps[4].z = -0.002f;
    taps[5].y = 0.002f;
    taps[5].z = 0.002f;
    taps[6].y = 0.002f;
    taps[6].z = -0.002f;
    taps[7].y = -0.002f;
    taps[7].z = 0.002f;
    taps[8].y = -0.002f;
    taps[8].z = -0.002f;
    Unk_sub_main_00405370_Surface surface;
    Vec4 v;
    v.x = 0.3333f;
    v.y = 0.3333f;
    v.z = 0.3333f;
    v.w = 1.0f;
    const s32 &k = 5;
    Vec4 *taps_at = taps;
    const s32 &k_2 = 4;
    s32 k_3 = 0x200;
    s32 k_4 = 0x100;
    s32 k_5 = 0;
    f32 k_6 = 0.3f;
    bool k_7 = 0x30000;
    s32 k_8 = 0;
    s32 k_9 = 2;
    s32 k_10 = 0;
    s32 k_11 = 5;
    s32 k_12 = 0;
    s32 k_13 = 2;
    s32 k_14 = 0x30000;
    sub_main_00372C14(&surface, k_3, k_4, k_5, k_6, k_7, k_8, k_2, &v, k_9, k_10, k_11, k, taps_at, k_12, k_13, k_14);
    Unk_sub_main_00405370_Bind bind;
    sub_main_003821DC(&bind.m_0);
    bind.m_0.m_0 = 3;
    bind.m_0.m_4 = 1;
    bind.m_8 = 4;
    bind.m_c = 1;
    bind.m_10 = &surface;
    void * h0 = self->m_48;
    sub_main_0038D97C(self->m_48, pos, &bind, tex, 0x20000);
    sub_main_0038A15C(self->m_48, 0.0f, 0.0f, 0.0f, 0.0f);
    v.x = 0.5f;
    v.y = 0.5f;
    v.z = 0.0f;
    v.w = 1.0f;
    void * arg1_0 = h0;
    sub_main_0014DA28(arg1_0, &v);
    sub_main_0014DA0C(self->m_48, 0.8f);
}
