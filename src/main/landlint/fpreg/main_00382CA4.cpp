//@flags: fpreg
//! 0x00382CA4 sub_main_00382CA4
#include "types.h"
#include "HeapNew.h"
#include "main/Unk_ScreenQuad.h"
#include "main/Unk_main_00382CA4.h"
#include "main/Unk_sub_main_00167A7C_Arg0.h"
#include "DllBattleVideoPlayer/Sheet.h"
#include "main/sub_main_00137D54.h"
#include "main/sub_main_00137FF4.h"
#include "main/sub_main_00167A7C.h"
#include "main/sub_main_00176C10.h"
#include "main/sub_main_0014C804.h"
#include "main/sub_main_00175C90.h"
static __forceinline void *AllocBytes(Unk_main_Heap *heap, u32 size) {
    u32 n = size;  // needed for the match
    s32 align = heap->vf7();
    return sub_0012BB30(heap, n, align, 1);
}

static __forceinline Unk_Pane_00382CA4 *NewPane(Unk_main_Heap *heap) {
    void *p = AllocBytes(heap, 0x40);
    if (p) {
        return sub_main_00137D54(p);
    }
    return (Unk_Pane_00382CA4 *)p;
}

static __forceinline void SetSize(Unk_sub_main_00167A7C_Arg0 &rec, s32 w, s32 h) {
    rec.m_4 = w;
    rec.m_8 = h;
}

// area and address mode share one flag word
static __forceinline s32 AllocVram(s32 size, u32 area, u32 mode, u32 count) {
    u32 kind = area | mode;
    return sub_main_00137FF4(data_006173F0.m_d0, size, kind, count);
}
extern "C" void sub_main_00382CA4(Unk_Owner_00382CA4 *self, Unk_Source_00382CA4 *src, Unk_Env_00382CA4 *env,                                   Unk_Res_00382CA4 *res, Unk_sub_main_00167A7C_Arg0 *init) {
    Unk_sub_main_00167A7C_Arg0 rec;
    Unk_sub_main_00167A7C_Arg0 rec2;
    sub_main_00167A7C(&rec);
    sub_main_00167A7C(&rec2);
    self->m_18 = src;
    if (init) {
        sub_00145334(&rec, init, sizeof(rec));
    }
    Unk_QuadImageList *table = src->m_178->m_8;
    Unk_QuadImage *node = Unk_FindQuadImage(table, src->m_178->m_28);
    f32 w = (f32)sub_main_0016B5D0(node);
    f32 h = (f32)sub_main_0016B620(node);
    f32 a;
    f32 b;
    f32 c;
    f32 d;
    sub_main_00176C10(node, &a, &b, &c, &d);
    SetSize(rec, (s32)w, (s32)h);
    rec.m_44 = 0;
    rec.m_10 = 0x88F0;
    self->m_0 = NewPane(env->m_4);
    sub_main_0014C804(self->m_0, env, res, &rec);
    rec.m_1c = self->m_0->m_1C->GetInfo()->m_14;
    rec.m_20 = self->m_0->m_1C->GetInfo()->m_18;
    rec.m_44 = 2;
    self->m_8 = NewPane(env->m_4);
    sub_main_0014C804(self->m_8, env, res, &rec);
    sub_main_00175C90(self->m_8, a, b, c, d);
    sub_main_00175C90(self->m_0, a, b, c, d);
    self->m_4 = NewPane(env->m_4);
    rec.m_1c = self->m_0->m_1C->GetInfo()->m_14;
    rec.m_20 = self->m_0->m_1C->GetInfo()->m_18;
    SetSize(rec, (s32)w, (s32)h);
    rec.m_44 = 1;
    rec.m_10 = 0x88F0;
    sub_main_0014C804(self->m_4, env, res, &rec);
    sub_main_00176C10(Unk_FindQuadImage(table, self->m_18->m_178->m_2C), &a, &b, &c, &d);
    sub_main_00175C90(self->m_4, a, b, c, d);
    u32 count = (u32)(w * 0.5f * (h * 0.5f) * 4.0f);
    self->m_1C = AllocVram(0x30000, 0x100, 3, count);
}
