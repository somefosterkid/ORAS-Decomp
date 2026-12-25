//! DllKawaigari:0x0003D2B8 sub_DllKawaigari_0003D2B8
#include "DllKawaigari/KgScene.h"

extern "C" void *sub_0010A84C(void *p, Unk_main_Heap *heap);
extern "C" void *sub_0014E380();
extern "C" KgWork *sub_00117514(void *sys);
extern "C" void sub_0037189C(KgWork *work, KgGfx *gfx);
extern "C" void sub_003A34B8(KgApp *app, KgGfx *gfx);
extern "C" void *sub_003953D0(void *p, KgApp *app, KgGfx *gfx, s32 a);
extern "C" void *sub_00392D40(void *p, KgGfx *gfx, const KgSceneDesc *desc, u32 flags);
extern "C" void *sub_004C8860(KgWork *work);
extern "C" void *sub_004C886C(KgWork *work, u32 i);
extern "C" void *sub_004C896C(void *a, void *b);
extern "C" s32 sub_004C882C(void *a);
extern "C" void sub_0038CDCC(KgScene3D *s, KgApp *app, KgGfx *gfx, s32 n, KgTargetDesc *a, KgTargetDesc *b, s32 c);
extern "C" void sub_003821DC(KgStencilDesc *d);
extern "C" void sub_0038D97C(KgScene3D *s, KgApp *app, KgGfx *gfx, KgStencilDesc *d, KgWork *w, s32 f);
extern "C" KgCamera *sub_0037858C(void *p);
extern "C" KgCamera * sub_00391AA8(KgScene3D *s, KgCamera *cam, s32 a);
extern "C" void *sub_0010018C(void *p, void *ctor, u32 size, u32 count);
extern "C" void *sub_0011CA2C(void *p, Unk_main_Heap *heap, u32 a, u32 b);
extern "C" void *sub_00137A30(void *res, s32 idx, Unk_main_Heap *heap, Unk_main_Heap *heap2, u32 align, u32 *size);
extern "C" void sub_0039D974(KgLayer *layer, KgGfx *gfx, void *res, s32 a, s32 b, s32 c);
extern "C" void sub_0039D3A8(KgLayer *layer, KgGfx *gfx, void *res, s32 a, s32 b);
extern "C" u32 sub_0010E080(void *a);
extern "C" KgBoard *sub_DllKawaigari_000438B0(void *mem, KgWork *work, Unk_main_Heap *heap, Unk_main_Heap *heap2,
                                              KgApp *app, KgGfx *gfx, u8 *a, u32 b, u8 *c);
extern "C" void sub_0038E194(KgScene3D *s, KgApp *app, KgGfx *gfx, KgLayer *layer, s32 a);
extern "C" KgPrintSet *sub_00395F0C(void *p);
extern "C" void sub_004CE4D8(KgLayer *layer, u32 a, s32 b, KgPrintSet *set);
extern "C" KgRender *sub_00389F78(KgScene3D *s, void *a, s32 b, s32 c);
extern "C" void sub_00391EB0(KgScene3D *s, KgRender *r);
extern "C" void sub_00391F74(KgScene3D *s, KgRender *r, s32 a, s32 b);
extern "C" void sub_0039D8A8(KgLayer *layer, KgGfx *gfx, void *res, s32 i, u32 *ids, u32 a, s32 b);
extern "C" void sub_0038958C(KgScene3D *s, u32 a);
extern "C" void sub_00391A0C(KgScene3D *s);
extern "C" void sub_00393AD8(KgView *v, f32 f);
extern "C" void sub_0039487C(KgCamera *cam, f32 f);
extern "C" void sub_00394770(KgCamera *cam, f32 f);
extern "C" void sub_00393510(KgCamera *cam, s32 a);
extern "C" KgTexture *sub_0012FA94(KgWork *w, u32 i);
extern "C" s32 sub_0016B5D0(KgTexture *t);
extern "C" s32 sub_0016B620(KgTexture *t);
extern "C" void sub_0015EBB0(void *p, u32 size, u32 c);
extern "C" u32 sub_0010E060();
extern "C" void *sub_0046CE1C(void *p);
extern "C" void sub_0046C0C4(void *p, KgApp *app, KgGfx *gfx, u32 h, s32 a);
extern "C" void sub_003717B8(KgWork *w, u32 a, s32 b, f32 x, f32 y);
extern "C" void sub_0038A15C(KgScene3D *s, f32 r, f32 g, f32 b, f32 a);
extern "C" KgPanel *sub_00469098(void *p, u32 h);
extern "C" void sub_00468E08(KgPanel *p, Unk_main_Heap *heap);
extern "C" void sub_00468F00(KgPanel *p, Unk_main_Heap *heap);
extern u8 data_005F63E7;
extern u8 data_005F63E8;
extern f32 data_main_005A5628;
extern f32 data_main_005A562C;
extern f32 data_005A5708;
extern u32 data_005A570C;
extern KgShared *data_DllKawaigari_0010CD64;

static __forceinline bool Ask1(void *p) {
    if (p == 0) {
        return true;
    }
    return false;
}

static __forceinline bool Ask2(KgScene *self) {
    if (self->m_28 == 0) {
        return true;
    }
    return false;
}

static __forceinline bool Ask3(void *p) {
    if (p == 0) {
        return true;
    }
    return false;
}

extern "C" KgBoard *sub_DllKawaigari_0003D2B8(KgScene *self, KgSceneArg *arg)
{
    void *res;
    Unk_main_Heap *heap = self->m_0->m_4;
    s32 i;
    self->m_68 = 0;
    self->m_ec = 0;
    void *p = operator new(0xd8, heap);
    if (!Ask1(p)) {
        p = sub_0010A84C(p, heap);
    }
    self->m_8 = static_cast<KgWindow *>(p);
    self->m_c = sub_00117514(sub_0014E380());
    sub_0037189C(self->m_c, self->m_4);
    sub_003A34B8(self->m_0, self->m_4);
    p = operator new(0x6c, heap);
    if (p != 0) {
        p = sub_003953D0(p, self->m_0, self->m_4, 0);
    }
    self->m_10 = static_cast<KgModel *>(p);
    KgSceneDesc desc;
    desc.m_24 = 0x10;
    desc.m_38 = 0xb;
    p = operator new(0x54, heap);
    if (p != 0) {
        const s32 &k_4 = 0;
        p = sub_00392D40(p, self->m_4, &desc, k_4);
    }
    self->m_14 = static_cast<KgScene3D *>(p);
    {
        KgTargetDesc upper;
        KgTargetDesc lower;
        void *tex = sub_004C8860(self->m_c);
        upper.m_20 = sub_004C882C(sub_004C896C(tex, sub_004C886C(self->m_c, 0)));
        upper.m_18 = 0x30000;
        upper.m_44 = 0;
        lower.m_20 = sub_004C882C(sub_004C896C(tex, sub_004C886C(self->m_c, 1)));
        lower.m_18 = 0x30000;
        lower.m_44 = 1;
        sub_0038CDCC(self->m_14, self->m_0, self->m_4, 6, &upper, &lower, 0);
    }
    {
        KgStencilDesc stencil;
        sub_003821DC(&stencil);
        stencil.m_c = 0;
        stencil.m_0 = 7;
        stencil.m_4 = 1;
        stencil.m_8 = 5;
        sub_0038D97C(self->m_14, self->m_0, self->m_4, &stencil, self->m_c, 0);
    }
    p = operator new(0xb0, self->m_4->m_4);
    if (p != 0) {
        p = sub_0037858C(p);
    }
    self->m_18 = static_cast<KgCamera *>(p);
    p = operator new(0xb0, self->m_4->m_4);
    if (p != 0) {
        p = sub_0037858C(p);
    }
    self->m_1c = static_cast<KgCamera *>(p);
    self->m_18->Setup(self->m_4, Vec3Init(0.0f, 0.0f, 500.0f), Vec3Init(0.0f, 10.0f, 0.0f), 10.0f, 2000.0f, data_main_005A5628, 0.0f, data_main_005A562C, data_005A5708, data_005A570C);
    f32 k = 10.0f;
    f32 k_2 = 2000.0f;
    f32 k_3 = 0.0f;
    f32 k_5 = 0.0f;
    f32 k_6 = 0.0f;
    f32 k_7 = 500.0f;
    f32 k_7_in = k_7;
    f32 k_2_in = k_2;
    self->m_1c->Setup(self->m_4, Vec3Init(k_5, k_6, k_7_in), Vec3Init(0.0f, 10.0f, 0.0f), k, k_2_in, data_main_005A5628, k_3, data_main_005A562C, data_005A5708, data_005A570C);
    KgCamera * r_ = sub_00391AA8(self->m_14, self->m_18, 0);
    sub_00391AA8(self->m_14, r_, 0);
    self->m_20 = new (heap) KgLayer[6];
    p = operator new(0x78, heap);
    if (p != 0) {
        p = sub_0011CA2C(p, heap, 0x65, 1);
    }
    self->m_e8 = p;
    Unk_main_Heap *temp = sub_0012BCA4(0xc);
    u32 ids[3];
    u32 size;
    for (i = 0; i <= 1; i++) {
        const s32 &k_8 = 1;
        sub_0039D974(&self->m_20[i], self->m_4, sub_00137A30(self->m_e8, i + 1, temp, self->m_4->m_4, 0x80, &size), 0, k_8, 0);
    }
    sub_0039D974(&self->m_20[i], self->m_4, sub_00137A30(self->m_e8, 0, temp, self->m_4->m_4, 0x80, &size), 0, 1, 0);
    KgGfx * v_4 = self->m_4;
    KgGfx * v_4_in = v_4;
    res = sub_00137A30(self->m_e8, 3, temp, v_4_in->m_4, 0x80, &size);
    sub_0039D3A8(&self->m_20[++i], self->m_4, res, 0, 1);
    res = sub_00137A30(self->m_e8, 4, temp, self->m_4->m_4, 0x80, &size);
    sub_0039D3A8(&self->m_20[++i], self->m_4, res, 0, 1);
    KgResource *mgr = arg->m_14;
    p = operator new(0xa8, heap);
    if (p != 0) {
        KgBlock *block = static_cast<KgResource *>(sub_0014E380())->m_1c->m_0;
        u32 h = sub_0010E080(mgr);
        Unk_main_Heap * heap_in_3 = heap;
        p = sub_DllKawaigari_000438B0(p, self->m_c, heap_in_3, self->m_4->m_4, self->m_0, self->m_4, mgr->m_1c->m_0->m_8, h, block->m_1228);
    }
    KgBoard *board = static_cast<KgBoard *>(p);
    Unk_main_Heap * heap_in_2 = heap;
    KgBoard * board_in = board;
    board_in->Push(data_005F63E7, data_005F63E8);
    for (i = 0; i < 6; i++) {
        sub_0038E194(self->m_14, self->m_0, self->m_4, &self->m_20[i], -1);
    }
    p = operator new(0x24, heap_in_2);
    if (!Ask3(p)) {
        p = sub_00395F0C(p);
    }
    self->m_24 = static_cast<KgPrintSet *>(p);
    sub_004CE4D8(&self->m_20[2], 2, 0, self->m_24);
    KgRender *render = sub_00389F78(self->m_14, self->m_20[2].m_4, 0, -2);
    render->Attach(self->m_0, self->m_24, 0, 0, -1, 0);
    render->SetVisible(1, 0);
    sub_00391EB0(self->m_14, render);
    sub_00391F74(self->m_14, render, 0, 10);
    ids[1] = 0x2010000;
    ids[2] = 0x2010000;
    ids[0] = 0x2030000;
    self->m_a4 = new (self->m_4->m_4) KgLayer[16];
    p = operator new(0x78, heap_in_2);
    if (p != 0) {
        p = sub_0011CA2C(p, heap_in_2, 0x23, 1);
    }
    self->m_f0 = p;
    for (i = 0; i < 16; i++) {
        s32 val = 2;
        sub_0039D8A8(&self->m_a4[i], self->m_4, self->m_f0, i, ids, val, 0);
    }
    sub_0038958C(self->m_14, 0xf1);
    static_cast<KgRender *>(static_cast<void *>(self->m_14))->vf2();
    sub_00391A0C(self->m_14);
    sub_00393AD8(self->m_18->Active()->GetView(), 1.66666663f);
    sub_00393AD8(self->m_1c->Active()->GetView(), 1.66666663f);
    sub_0039487C(self->m_18, 1.33333337f);
    sub_0039487C(self->m_1c, 1.66666663f);
    sub_00394770(self->m_18, 0.35f);
    sub_00394770(self->m_1c, 0.35f);
    sub_00393510(self->m_18, 1);
    sub_00393510(self->m_1c, 1);
    KgTexture *texture = sub_0012FA94(self->m_c, 1);
    s32 stride = sub_0016B5D0(texture) * 4;
    self->m_134 = stride * sub_0016B620(texture);
    for (i = 0; i < 2; i++) {
        self->m_128[i] = self->m_4->Alloc(self->m_134, 0x10);
        sub_0015EBB0(self->m_128[i], self->m_134, 0xff);
    }
    self->m_130 = 0;
    self->m_138 = 0;
    self->m_118 = 0;
    Unk_main_Heap * heap_in = heap_in_2;
    if (data_DllKawaigari_0010CD64 == 0) {
        data_DllKawaigari_0010CD64 = new (heap_in) KgShared(heap_in);
    }
    sub_0014E380();
    u32 handle = sub_0010E060();
    p = operator new(0x68, heap_in_2);
    if (p != 0) {
        p = sub_0046CE1C(p);
    }
    self->m_f4 = p;
    sub_0046C0C4(p, self->m_0, self->m_4, handle, 0);
    sub_003717B8(self->m_c, 0, 0, 0.0f, 0.0f);
    sub_003717B8(self->m_c, 1, 0, 0.0f, 0.0f);
    sub_0038A15C(self->m_14, 0.4f, 0.4f, 0.4f, 0.0f);
    self->m_6c = 0;
    self->m_74[0] = 0;
    self->m_74[1] = 0;
    self->m_74[2] = 0;
    self->m_74[3] = 0;
    self->m_74[4] = 0;
    self->m_74[5] = 0;
    self->m_70 = 0;
    self->m_8c[0] = 0;
    self->m_8c[1] = 0;
    self->m_8c[2] = 0;
    self->m_8c[3] = 0;
    self->m_8c[4] = 0;
    self->m_8c[5] = 0;
    if (Ask2(self)) {
        p = operator new(0xc, heap_in_2);
        if (p != 0) {
            sub_0014E380();
            p = sub_00469098(p, sub_0010E060());
        }
        self->m_28 = static_cast<KgPanel *>(p);
        sub_00468E08(static_cast<KgPanel *>(p), heap_in_2);
        sub_00468F00(self->m_28, heap_in_2);
    }
    return board;
}
