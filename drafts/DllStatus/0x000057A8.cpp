//@flags: fpreg
//! DllStatus:0x000057A8 sub_DllStatus_000057A8
#include "types.h"
#include "Vec3.h"
#include "DllStatus/Unk_DllStatus_Obj57A8.h"
extern "C" s32 data_DllStatus_00000000[];
extern "C" const u8 data_DllStatus_000103E4[];
extern "C" const u8 data_DllStatus_00010CF0[];
extern "C" s32 data_DllStatus_00015530[];
extern "C" s32 data_DllStatus_00015568;
extern "C" Unk_DllStatus_DrawParam57A8 data_DllStatus_00015648;
extern "C" s32 sub_DllStatus_000004A8(void *dev, u32 i);
extern "C" void sub_DllStatus_000002F0(Unk_DllStatus_Layout57A8 *l, void *heap);
extern "C" void sub_DllStatus_000003E8(Unk_DllStatus_Obj57A8 *o, void *heap, s32 a2, s32 a3, s32 a4, const void *a5,
                                       s32 a6, const void *a7, s32 a8, const void *a9, s32 a10);
extern "C" void *sub_DllStatus_00000348(Unk_DllStatus_Obj57A8 *o);
extern "C" void sub_DllStatus_000003F0(void *p, s32 a, s32 b);
extern "C" void *sub_DllStatus_00000200(Unk_DllStatus_Obj57A8 *o, u32 i);
extern "C" void sub_DllStatus_000003F8(void *pane, s32 a);
extern "C" void *sub_DllStatus_000002F8(u32 size, void *heap);
extern "C" Unk_DllStatus_Win57A8 *sub_DllStatus_00000600(Unk_DllStatus_Win57A8 *w, void *heap, s32 a2, s32 a3, s32 a4, s32 a5);
extern "C" void sub_DllStatus_00000278(Unk_DllStatus_Layout57A8 *l, void *pane, s32 i, Vec3 *out);
extern "C" void sub_DllStatus_00000608(Unk_DllStatus_Win57A8 *w, s32 a1, s32 a2, s32 a3, u32 a4);
extern "C" Unk_DllStatus_Draw57A8 *sub_DllStatus_000004B0(Unk_DllStatus_Draw57A8 *d, s32 a1);
extern "C" void sub_DllStatus_000004B8(Unk_DllStatus_Draw57A8 *d, void *heap, s32 a2, s32 a3);
extern "C" s32 sub_DllStatus_000004C0(s32 *guard);
extern "C" void sub_DllStatus_000004C8(s32 *guard);
extern "C" void sub_DllStatus_000004D0(Unk_DllStatus_Draw57A8 *d, Unk_DllStatus_DrawParam57A8 *p, s32 a2);
extern "C" void sub_DllStatus_000004D8(Unk_DllStatus_Draw57A8 *d, s32 a1);
static __forceinline void SetRange(void *p, const s32 &a, const s32 &b) {
    sub_DllStatus_000003F0(p, a, b);
}
static __forceinline f32 Value1(f32 bottom_1, f32 top_1) { f32 r = ( 240.0f / ( bottom_1 - top_1 ) ) * 200.0f; return r; }
static __forceinline f32 Scale(f32 top, f32 bottom) {
    return Value1(bottom, top);
}
static __forceinline void Step1(Unk_DllStatus_Obj57A8 * &self, void *heap, s32 arg3) {
    Unk_DllStatus_Win57A8 *win = static_cast<Unk_DllStatus_Win57A8 *>(sub_DllStatus_000002F8(sizeof(Unk_DllStatus_Win57A8), heap));
    if (win) {
        win = sub_DllStatus_00000600(win, heap, arg3, 0, 0, 0);
    }
    self->m_f4 = win;
}
extern "C" void sub_DllStatus_000057A8(Unk_DllStatus_Obj57A8 *self, void *heap, s32 arg2, s32 arg3, s32 arg4, void *arg5) {
    void * heap_self = heap;
    Vec3 pos;
    Vec3 bottom;
    Vec3 top;
    self->m_1c = sub_DllStatus_000004A8(arg5, 0);
    sub_DllStatus_000002F0(&self->m_14, heap_self);
    s32 arg4_in = arg4;
    sub_DllStatus_000003E8(self, heap_self, arg2, arg4_in, 1, data_DllStatus_000103E4 + 0x8D0, 3, data_DllStatus_00010CF0, 1, data_DllStatus_000103E4, 4);
    s32 b = data_DllStatus_00015530[8];
    s32 a = data_DllStatus_00015530[3];
    SetRange(sub_DllStatus_00000348(self), a, b);
    arg5 = sub_DllStatus_00000200(self, 0);
    sub_DllStatus_000003F8(arg5, 0);
    Step1(self, heap, arg3);
    void *bar = sub_DllStatus_00000200(self, 0);
    sub_DllStatus_00000278(&self->m_14, bar, 1, &top);
    sub_DllStatus_00000278(&self->m_14, bar, 2, &bottom);
    sub_DllStatus_00000608(self->m_f4, 1, 0, 0xC8, (u32)Scale(top.y, bottom.y));
    s32 res = data_DllStatus_00000000[4];
    Unk_DllStatus_Draw57A8 *draw = static_cast<Unk_DllStatus_Draw57A8 *>(sub_DllStatus_000002F8(sizeof(Unk_DllStatus_Draw57A8), heap_self));
    if (draw) {
        draw = sub_DllStatus_000004B0(draw, arg4_in);
    }
    self->m_1cc = draw;
    sub_DllStatus_000004B8(draw, heap_self, res, 1);
    if (!(data_DllStatus_00015530[14] & 1) && sub_DllStatus_000004C0(&data_DllStatus_00015568)) {
        { float k0 = 0.0f; float k1 = -290.0f; float k2 = 0.0f; data_DllStatus_00015648.m_pos.Set(k0, k1, k2);
         }data_DllStatus_00015648.m_c = 1.0f;
        data_DllStatus_00015648.m_10 = 1.0f;
        f32 h2 = 0.0f;
        f32 h3 = 0.0f;
        f32 h0 = 0.0f;
        data_DllStatus_00015648.m_14.Set(h0, h3, h2);
        sub_DllStatus_000004C8(&data_DllStatus_00015568);
    }
    sub_DllStatus_000004D0(self->m_1cc, &data_DllStatus_00015648, 0);
    sub_DllStatus_000004D8(self->m_1cc, 0);
    sub_DllStatus_00000278(&self->m_14, arg5, 0, &pos);
    self->m_1b4 = pos.y;
}
