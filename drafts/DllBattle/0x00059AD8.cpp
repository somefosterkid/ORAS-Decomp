//@flags: fpreg
//! DllBattle:0x00059AD8 sub_DllBattle_00059AD8
#include "types.h"
#include "DllBattle/WazaWasureInfoView.h"

extern "C" __softfp Unk_DllBattle_WazaWasureInfo *sub_DllBattle_00057FA8(void *self, void *sys, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, f32 a8);
extern "C" u16 sub_DllBattle_000003D8(const void *data, u32 kind);
extern "C" void sub_DllBattle_00097FE8(Unk_DllBattle_WazaWasureInfo *self);
extern "C" void sub_DllBattle_000004F8(gfl::grp::RenderTargetController *ctrl, u32 pane, u32 id, s32 a, Unk_DllBattle_PanePos pos);
extern "C" void *sub_DllBattle_000001E8(u32 size, Unk_main_Heap *heap);
extern "C" void *sub_DllBattle_00001718(void *mem, const void *ent, int a2, Unk_main_Heap *heap, int a4, int a5);
extern "C" void sub_DllBattle_00000190(void);
extern "C" void *sub_DllBattle_000017A0(void *mem, Unk_main_Heap *heap, s32 pad, int a3, int a4);
extern "C" void sub_DllBattle_00098180(Unk_DllBattle_WazaWasureInfo *self);
extern "C" void sub_DllBattle_00057478(Unk_DllBattle_WazaWasureInfo *self, s32 kind);
extern "C" void sub_DllBattle_0005726C(Unk_DllBattle_WazaWasureInfo *self);
extern "C" void sub_DllBattle_00056FD4(Unk_DllBattle_WazaWasureInfo *self, s32 kind);

extern const u32 data_DllBattle_000DACB4[];
extern const Unk_DllBattle_WazaWasurePane data_DllBattle_000DACD8[];
extern const u8 data_DllBattle_000DADD0[];

extern "C" __softfp Unk_DllBattle_WazaWasureInfo *sub_DllBattle_00059AD8(void *self, void *sys, s32 a2, s32 a3, f32 a4, s32 kind, const void **src, s32 value, f32 rate, u8 a9, u8 a10) {
    s32 kind_c;
    kind_c = kind;
    s32 a3_in = a3;
    void * h0 = sys;
    Unk_DllBattle_WazaWasureInfo *obj = sub_DllBattle_00057FA8(h0, sys, 0x3e, 0x3e, a2, 0x3E, 0x90010, a3_in, a4);
    s32 kept = 0x3e;
    obj->m_dc = 5;
    new (obj) Unk_DllBattle_WazaWasureInfo(src, kind_c, rate, a9, a10);
    if (kind_c == 4) {
        obj->m_f8 = value;
    } else {
        obj->m_f8 = sub_DllBattle_000003D8(*src, (u8)kind_c);
    }
    sub_DllBattle_00097FE8(obj);
    for (u32 i = 0; i < 5; i++) {
        const Unk_DllBattle_WazaWasurePane &e = data_DllBattle_000DACD8[i];
        sub_DllBattle_000004F8(obj->m_e0, e.m_pane, data_DllBattle_000DACB4[e.m_id], e.m_arg, e.m_pos);
    }
    Unk_main_Heap *heap = obj->m_c;
    void *p = sub_DllBattle_000001E8(0x38, heap);
    if (p) {
        p = sub_DllBattle_00001718(p, data_DllBattle_000DADD0, 7, heap, 5, 1);
    }
    obj->m_ec = p;
    sub_DllBattle_00000190();
    s32 v = (s32)(sub_DllBattle_00000200());
    Unk_main_Heap *heap2 = obj->m_c;
    void *q = sub_DllBattle_000001E8(0x30, heap2);
    if (q) {
        q = sub_DllBattle_000017A0(q, heap2, v, 7, kept);
    }
    obj->m_e8 = q;
    sub_DllBattle_00098180(obj);
    sub_DllBattle_00057478(obj, kind_c);
    sub_DllBattle_0005726C(obj);
    sub_DllBattle_00056FD4(obj, kind_c);
    return obj;
}
