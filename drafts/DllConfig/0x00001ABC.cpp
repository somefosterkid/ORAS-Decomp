//@flags: fpreg
//! DllConfig:0x00001ABC sub_DllConfig_00001ABC
#include "types.h"
#include "DllConfig/Unk_DllConfig_flow_00001750_A0_00001ABC.h"

extern "C" const u8 data_DllConfig_00004068[];
extern "C" const u8 data_DllConfig_000043EC[];
extern "C" const u8 data_DllConfig_00004428[];
extern "C" const u8 data_DllConfig_00004370[];
extern "C" const u8 data_DllConfig_0000438C[];
extern "C" const u8 data_DllConfig_0000439C[];
extern "C" const u8 data_DllConfig_00006208[];

extern "C" void *sub_DllConfig_00000188(void *self, u32 index);
extern "C" void sub_DllConfig_00000190(void *list, void *pane, s32 id);
extern "C" void sub_DllConfig_000001A0(void *obj);
extern "C" void *sub_DllConfig_000001E0(s32 id);
extern "C" s32 sub_DllConfig_000001F8(s32 value);
extern "C" void sub_DllConfig_00000208(void *list, void *pane, s32 id, Unk_DllConfig_Vec3_00001ABC *out);
extern "C" void *sub_DllConfig_00000278(void *dev, u32 index);
extern "C" void sub_DllConfig_00000298(void *list, void *heap);
extern "C" void *sub_DllConfig_000002A0(u32 size, void *heap);
extern "C" void *sub_DllConfig_000002F8(void *mem, void *heap, void *dev, s32 a3, s32 a4);
extern "C" void sub_DllConfig_00000300(void *obj, s32 a1);
extern "C" void sub_DllConfig_00000308(void *obj, void *heap, s32 a2, void *pane, s32 a4, s32 a5, s32 a6, s32 a7,
                                       s32 a8, s32 a9, s32 a10);
extern "C" void sub_DllConfig_00000310(void *obj, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllConfig_00000318(void *obj, s32 a1, s32 a2);
extern "C" s32 sub_DllConfig_00000320(s32 id);
extern "C" Unk_DllConfig_PaneRect_00001ABC *sub_DllConfig_00000328(void *pane, s32 id);
extern "C" __softfp void sub_DllConfig_00000368(void *self, void *heap, void *heap2, f32 scale, s32 a4,
                                                const void *a5, s32 a6, const void *a7, s32 a8, const void *a9,
                                                s32 a10);
extern "C" void sub_DllConfig_00000370(void *pane, s32 a1);
extern "C" void *sub_DllConfig_00000378(void *mem, void *heap, s32 a2, s32 a3, s32 a4, s32 a5);
extern "C" void sub_DllConfig_00000380(void *obj, s32 a1, s32 a2, s32 a3, u32 a4);
extern "C" void *sub_DllConfig_00000388(void *mem, void *heap, const void *name);
extern "C" void *sub_DllConfig_00000390(void *list, s32 a1);
extern "C" void sub_DllConfig_00000398(void *obj, const void *name, s32 a2);
extern "C" void sub_DllConfig_000003A0(void *msg, s32 id, void *str);
extern "C" void sub_DllConfig_000003A8(void *obj, s32 a1, s32 a2, void *str);
extern "C" __softfp void *sub_DllConfig_000003B0(void *mem, void *heap, void *heap2, void *dev, s32 a4, f32 scale,
                                                 s32 a6, const void *a7, s32 a8, s32 a9, s32 a10, s32 a11, s32 a12);
extern "C" void sub_DllConfig_000003B8(void *obj, void *other);
extern "C" __softfp void *sub_DllConfig_000003C0(void *mem, f32 scale);
extern "C" void sub_DllConfig_000003C8(void *obj, void *heap, void *a2, s32 a3);
extern "C" void sub_DllConfig_000003D0(void *obj, const void *name, s32 a2);
extern "C" void sub_DllConfig_000003D8(void *obj, s32 a1);
extern "C" void sub_DllConfig_000003E0(void *list, void *pane, s32 id);
extern "C" void sub_DllConfig_00001898(Unk_DllConfig_flow_00001750_A0_00001ABC *self, void *heap, void *dev);
extern "C" void sub_DllConfig_000021F0(Unk_DllConfig_flow_00001750_A0_00001ABC *self);
extern "C" void sub_DllConfig_000024B4(Unk_DllConfig_flow_00001750_A0_00001ABC *self, s32 a1);

static __forceinline void *CreateWindowObj(void *heap, void *dev)
{
    void *obj = sub_DllConfig_000002A0(0x30, heap);
    if (obj != 0) {
        obj = sub_DllConfig_000002F8(obj, heap, dev, 1, -1);
    }
    return obj;
}

static __forceinline void *CreateBar(void *heap, s32 data)
{
    void *obj = sub_DllConfig_000002A0(0x270, heap);
    if (obj != 0) {
        obj = sub_DllConfig_00000378(obj, heap, data, 0, 0, 0);
    }
    return obj;
}

static __forceinline void Call1(Unk_DllConfig_flow_00001750_A0_00001ABC * const &a0, void * const &a1, void * const &a2) { sub_DllConfig_00001898(a0, a1, a2); }
static __forceinline void Step1(Unk_DllConfig_flow_00001750_A0_00001ABC *self, s32 flag) {
    {
        Unk_DllConfig_Vec3_00001ABC * r_ = (Unk_DllConfig_Vec3_00001ABC *)sub_DllConfig_00000188(self, 0);
        void *layout = r_;
        __align(8) Unk_DllConfig_Vec3_00001ABC top;
        Unk_DllConfig_Vec3_00001ABC bottom;
        sub_DllConfig_00000208(self->m_14, layout, 0x5E, &top);
        sub_DllConfig_00000208(self->m_14, layout, 0x5F, r_);
        if (flag == 0) {
            bottom.y -= 30.0f;
        }
        f32 range = bottom.y - top.y;
        Unk_DllConfig_PaneRect_00001ABC *rect = sub_DllConfig_00000328(layout, 0x60);
        s32 val = 0;
        sub_DllConfig_00000380(self->m_180, 1, val, 0xA5, (u32)(rect->m_4c / (rect->m_4c + range) * 165.0f));
    }
    {
        void *layout = sub_DllConfig_00000188(self, 0);
        Unk_DllConfig_Vec3_00001ABC pos;
        sub_DllConfig_00000208(self->m_14, layout, 0x5E, &pos);
        self->m_140 = pos.y;
        sub_DllConfig_00000208(self->m_14, layout, 0x5F, &pos);
        if (flag == 0) {
            pos.y -= 30.0f;
        }
        self->m_144 = pos.y;
    }
}
static inline void TwinHeld(Unk_DllConfig_flow_00001750_A0_00001ABC * self, Unk_DllConfig_InitArg_00001ABC * arg, int kHeld)
{
    Unk_DllConfig_flow_00001750_A0_00001ABC *self_s = self;
    int kHeld6 = 6;
    for (s32 i = kHeld; i < kHeld6; i++) {
        u8 value = arg->m_1c[i + 1];
        self->m_9e[i] = value;
        self_s->m_a4[i] = value;
    }
}

static inline void Part_sub_DllConfig_00001ABC(Unk_DllConfig_flow_00001750_A0_00001ABC *self, Unk_DllConfig_InitArg_00001ABC *arg) {
    TwinHeld(self, arg, 0);
    self->m_1ac = arg->m_24;
}
extern "C" void sub_DllConfig_00001ABC(Unk_DllConfig_flow_00001750_A0_00001ABC *self, Unk_DllConfig_InitArg_00001ABC *arg)
{
    Part_sub_DllConfig_00001ABC(self, arg);
    self->m_1c = sub_DllConfig_00000278(sub_DllConfig_000001E0(arg->m_4), 0);
    self->m_20 = sub_DllConfig_00000278(sub_DllConfig_000001E0(arg->m_4), 1);
    self->m_24 = arg->m_c;
    self->m_28 = arg->m_10;
    self->m_2c = arg->m_14;
    sub_DllConfig_00000298(self->m_14, arg->m_0->m_4);
    sub_DllConfig_00000368(self, arg->m_0->m_4, arg->m_0->m_8, arg->m_8, 1, data_DllConfig_000043EC, 3, data_DllConfig_00004428, 1, data_DllConfig_00004068, 0xB);
    sub_DllConfig_00000370(sub_DllConfig_00000188(self, 0), 0);
    sub_DllConfig_000021F0(self);
    Call1(self, arg->m_0->m_4, sub_DllConfig_000001E0(arg->m_4));
    void *heap = arg->m_0->m_4;
    void *dev = sub_DllConfig_000001E0(arg->m_4);
    void *pane = sub_DllConfig_00000188(self, 0);
    self->m_38 = CreateWindowObj(heap, dev);
    sub_DllConfig_00000300(self->m_38, 1);
    sub_DllConfig_00000308(self->m_38, heap, 0, pane, 0x70, 0xC, 0xD, 0xE, 0xF, 0x10, 0);
    sub_DllConfig_00000310(self->m_38, 0, 0x40, 0);
    sub_DllConfig_00000318(self->m_38, 0, 0x60008);
    s32 flag = sub_DllConfig_000001F8(arg->m_24);
    void *heap2 = arg->m_0->m_8;
    self->m_180 = CreateBar(heap2, sub_DllConfig_00000320(arg->m_4));
    Step1(self, flag);
    void *msg = arg->m_c;
    void *textHeap = arg->m_0->m_4;
    void *text = sub_DllConfig_000002A0(0x3C, textHeap);
    if (text != 0) {
        text = sub_DllConfig_00000388(text, textHeap, data_DllConfig_00004370);
    }
    self->m_19c = text;
    void *str = sub_DllConfig_00000390(self->m_14, 0);
    sub_DllConfig_00000398(self->m_19c, data_DllConfig_0000438C, 0);
    sub_DllConfig_00000398(self->m_19c, data_DllConfig_0000439C, 0);
    sub_DllConfig_000003A0(msg, 0x34, str);
    sub_DllConfig_000003A8(self->m_19c, 0, 0, str);
    sub_DllConfig_000003A0(msg, 0x35, str);
    sub_DllConfig_000003A8(self->m_19c, 1, 0, str);
    sub_DllConfig_000001A0(self->m_19c);
    void *heapB = arg->m_0->m_8;
    void *heapA = arg->m_0->m_4;
    void *device = sub_DllConfig_000001E0(arg->m_4);
    s32 data = sub_DllConfig_00000320(arg->m_4);
    f32 scale = arg->m_8;
    void *menu = sub_DllConfig_000002A0(0x28, heapA);
    if (menu != 0) {
        menu = sub_DllConfig_000003B0(menu, heapA, heapB, device, data, scale, 0, data_DllConfig_00006208, 1, 0, 1, 0, 0);
    }
    self->m_1a0 = menu;
    sub_DllConfig_000003B8(menu, self->m_19c);
    f32 scale2 = arg->m_8;
    void *lastHeap = arg->m_0->m_4;
    void *res = arg->m_0->m_10;
    void *anim = sub_DllConfig_000002A0(0x18, lastHeap);
    if (anim != 0) {
        anim = sub_DllConfig_000003C0(anim, scale2);
    }
    self->m_1a4 = anim;
    sub_DllConfig_000003C8(anim, lastHeap, res, 1);
    sub_DllConfig_000003D0(self->m_1a4, data_DllConfig_00006208, 0);
    sub_DllConfig_000003D8(self->m_1a4, 0);
    sub_DllConfig_000024B4(self, 0);
    sub_DllConfig_000003E0(self->m_14, sub_DllConfig_00000188(self, 0), 0x47);
    sub_DllConfig_000001A0(self->m_19c);
    if (sub_DllConfig_000001F8(arg->m_24) != 0) {
        sub_DllConfig_00000190(self->m_14, sub_DllConfig_00000188(self, 0), 0x34);
    } else {
        sub_DllConfig_000003E0(self->m_14, sub_DllConfig_00000188(self, 0), 0x34);
    }
}
