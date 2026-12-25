//@flags: fpreg
//! DllSangoZukan:0x00008520 sub_DllSangoZukan_00008520
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030B40.h"
#include "DllSangoZukan/Unk_Vtable_00030D00.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030E7C.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030EA4.h"
#include "DllSangoZukan/Unk_DllSangoZukan_flow_0000AC48_A0.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_000312B8.h"
#include "gdata/DllSangoZukan.h"

extern const Unk_ZukanRow1C data_DllSangoZukan_00030E7C[];
extern const u8 data_DllSangoZukan_000312EC[];
extern u32 data_DllSangoZukan_00037E68[];
extern u32 data_DllSangoZukan_00037E8C;
extern u8 data_DllSangoZukan_00037E9C;
extern Unk_ZukanKinds data_DllSangoZukan_0000004C;

extern "C" void *sub_DllSangoZukan_00000210(u32 size, Unk_main_Heap *heap);
__forceinline void *Unk_DllSangoZukan_vtable_00030D00::operator new(size_t size, Unk_main_Heap *heap) throw() {
    void *block = sub_DllSangoZukan_00000210(size, heap);
    if (block) {
        block = sub_DllSangoZukan_000005A8(block, heap, 0x1000, 0);
    }
    return block;
}
__forceinline void *Unk_ZukanSlot::operator new(size_t size, Unk_main_Heap *heap) throw() {
    return sub_DllSangoZukan_00000210(size, heap);
}
__forceinline void *Unk_DllSangoZukan_vtable_00030E7C::operator new(size_t size, Unk_main_Heap *heap) throw() {
    return sub_DllSangoZukan_00000210(size, heap);
}
__forceinline void *Unk_DllSangoZukan_vtable_00030EA4::operator new(size_t size, Unk_main_Heap *heap) throw() {
    return sub_DllSangoZukan_00000210(size, heap);
}
__forceinline void *Unk_DllSangoZukan_flow_0000AC48_A0::operator new(size_t size, Unk_main_Heap *heap) throw() {
    return sub_DllSangoZukan_00000210(size, heap);
}

extern "C" {
void sub_DllSangoZukan_00008010(Unk_DllSangoZukan_vtable_00030B40 *self);
void sub_DllSangoZukan_000005B8(Unk_DllSangoZukan_vtable_00030D00 *list, u32 n);
u32 sub_DllSangoZukan_000005C0(u32 *p);
u32 sub_DllSangoZukan_000005C8(u32 v);
void *sub_DllSangoZukan_000005D0(void *p, u32 a, u32 b, Unk_main_Heap *heap, u32 c, u32 d);
void *sub_DllSangoZukan_00000248(void *a);
void *sub_DllSangoZukan_00000250(Unk_main_Heap *heap, void *a, u32 size);
void sub_DllSangoZukan_00000258(void *a, void *b, void *c, u32 d);
void *sub_DllSangoZukan_000002C0(void *a, void *b, void *c, u32 d, u32 e);
s32 sub_DllSangoZukan_000002C8(u32 *guard);
void sub_DllSangoZukan_000002D0(u32 *guard);
void *sub_DllSangoZukan_000002D8(void *a, void *b, u32 c, const Unk_ZukanKinds *d, u32 e, u32 f, const void *g, u32 h,
                                 u32 i, u32 j);
Unk_ZukanObj44 *sub_DllSangoZukan_000002E0(void *set, u32 idx);
void *sub_DllSangoZukan_000005D8(void *a, void *b);
void sub_DllSangoZukan_000005E0(void *a, u32 b);
void sub_DllSangoZukan_00006A24(Unk_DllSangoZukan_vtable_00030B40 *self);
void sub_DllSangoZukan_0000540C(Unk_DllSangoZukan_vtable_00030B40 *self);
void sub_DllSangoZukan_000002F0(void *a);
void sub_DllSangoZukan_00005684(Unk_DllSangoZukan_vtable_00030B40 *self);
void sub_DllSangoZukan_0000482C(Unk_DllSangoZukan_vtable_00030B40 *self);
void sub_DllSangoZukan_00000408(void *self, void *c, u32 n, Unk_ZukanLinkMsg *g, u32 id);
void sub_DllSangoZukan_00018B30(Unk_DllSangoZukan_vtable_00030B40 *self);
void sub_DllSangoZukan_00018A60(Unk_DllSangoZukan_vtable_00030B40 *self);
void sub_DllSangoZukan_000005E8(void *a, u32 b, u32 c);
void sub_DllSangoZukan_00000490(void *a, u32 b, u32 c);
void sub_DllSangoZukan_000005F0(void *a);
void sub_DllSangoZukan_000189B0(Unk_DllSangoZukan_vtable_00030B40 *self, u32 a);
void sub_DllSangoZukan_00017A60(Unk_DllSangoZukan_flow_0000AC48_A0 *flow, u32 a, u32 b, Unk_ZukanObj44 *pane, u32 c);
Unk_DllSangoZukan_vtable_000312B8 *sub_DllSangoZukan_000179FC(Unk_DllSangoZukan_vtable_000312B8 *mem, Unk_ZukanFlowSetup *setup);
}

static __forceinline Unk_ZukanObj44 *Unk_ZukanPaneLast(Unk_ZukanObj44 *pane) {
    Unk_ZukanObj44 *last = 0;
    while (pane) {
        last = pane;
        pane = pane->m_c;
    }
    return last;
}

static __forceinline void *Unk_ZukanLayoutLoad(Unk_ZukanLink *ctx, void *res, u32 id, const Unk_ZukanKinds *kinds,
                                              u32 n, u32 msg, const void *tbl, u32 one) {
    return sub_DllSangoZukan_000002D8(ctx->m_target->m_50, res, id, kinds, n, msg, tbl, one, 0, 0);
}

static __forceinline Unk_DllSangoZukan_flow_0000AC48_A0 *Unk_ZukanFlowNew(Unk_main_Heap *heap, Unk_main_Heap *heap2,
                                                                          u32 a, void *b,
                                                                          Unk_ZukanLink *ctx) {
    return new (heap) Unk_DllSangoZukan_flow_0000AC48_A0(heap, heap2, a, b, ctx);
}

static __forceinline void *Unk_ZukanResLoad(Unk_ZukanLink *ctx, void *a, void *b, u32 c) {
    return sub_DllSangoZukan_000002C0(ctx->m_target->m_50, a, b, c, 0);
}

static __forceinline void Unk_ZukanPaneText(u32 n, void *layout, Unk_ZukanLink *ctx, u32 id) {
    sub_DllSangoZukan_00000408(ctx->m_target->m_54, layout, n, ctx->m_34->Msg(), id);
}

extern "C" s32 sub_DllSangoZukan_00008520(Unk_DllSangoZukan_vtable_00030B40 *self) {
    sub_DllSangoZukan_00008010(self);
    self->m_ctx->SetList(self->m_250e);
    Unk_DllSangoZukan_vtable_00030D00 *list = new (self->m_heap) Unk_DllSangoZukan_vtable_00030D00(self->m_heap, self->m_ctx);
    self->m_list = list;
    list->m_2c = &self->m_19a4;
    list->m_30 = &self->m_19a6;
    sub_DllSangoZukan_000005B8(self->m_list, 0x1f);
    Unk_ZukanLinkList *c34 = self->m_ctx->m_34;
    u32 seen = sub_DllSangoZukan_000005C0(&(*c34->m_8)->m_14f68);
    u8 kind;
    if (c34->m_e0 == 0 && seen) {
        kind = 1;
    } else {
        kind = data_DllSangoZukan_000312EC[c34->m_e0];
    }
    if (c34->m_d0 == 0) {
        void *p = sub_DllSangoZukan_00000210(0x28, c34->m_4);
        if (p) {
            p = sub_DllSangoZukan_000005D0(p, sub_DllSangoZukan_000005C8(kind), 0x77, c34->m_4, 1, 5);
        }
        c34->m_d0 = p;
    }
    self->m_24 = sub_DllSangoZukan_00000250(self->m_c, sub_DllSangoZukan_00000248(self->m_1c), 0x80);
    sub_DllSangoZukan_00000258(self->m_1c, self->m_20, self->m_24, self->m_heap->vf13());
    self->m_28 = Unk_ZukanResLoad(self->m_ctx, self->m_14, self->m_24, 1);
    self->m_2c = sub_DllSangoZukan_000005D8(self->m_ctx->m_target->m_50, self->m_28);
    if (!(data_DllSangoZukan_00037E68[9] & 1) && sub_DllSangoZukan_000002C8(&data_DllSangoZukan_00037E8C)) {
        data_DllSangoZukan_0000004C.m_0 = 4;
        data_DllSangoZukan_0000004C.m_c = 2;
        data_DllSangoZukan_0000004C.m_10 = 0;
        data_DllSangoZukan_0000004C.m_14 = 5;
        data_DllSangoZukan_0000004C.m_4 = 2;
        data_DllSangoZukan_0000004C.m_8 = 1;
        sub_DllSangoZukan_000002D0(&data_DllSangoZukan_00037E8C);
    }
    self->m_30 = Unk_ZukanLayoutLoad(self->m_ctx, self->m_28, 0xb, &data_DllSangoZukan_0000004C, 6, 0xa2, &data_DllSangoZukan_00037EC0, 1);
    self->m_34 = Unk_ZukanPaneLast(sub_DllSangoZukan_000002E0(self->m_30, 0xe));
    self->m_38 = Unk_ZukanLayoutLoad(self->m_ctx, self->m_28, 0xc, 0, 0, 0, &data_DllSangoZukan_00037E9C, 1);
    self->m_3c = Unk_ZukanPaneLast(sub_DllSangoZukan_000002E0(self->m_38, 0x142));
    self->m_40 = Unk_ZukanLayoutLoad(self->m_ctx, self->m_28, 0xa, 0, 0, 0, &data_DllSangoZukan_00037EC0, 1);
    self->m_44 = Unk_ZukanPaneLast(sub_DllSangoZukan_000002E0(self->m_40, 5));
    sub_DllSangoZukan_000005E0(self->m_40, 0);
    self->m_44->m_b7 &= 0xfe;
    sub_DllSangoZukan_00006A24(self);
    sub_DllSangoZukan_0000540C(self);
    sub_DllSangoZukan_000002F0(self->m_30);
    sub_DllSangoZukan_000002F0(self->m_38);
    sub_DllSangoZukan_00005684(self);
    sub_DllSangoZukan_0000482C(self);
    for (int i = 0; i < 8; i++) {
        Unk_ZukanPaneText(data_DllSangoZukan_00030E7C[i].m_4, self->m_30, self->m_ctx, data_DllSangoZukan_00030E7C[i].m_18);
    }
    Unk_ZukanLink *ctx = self->m_ctx;
    self->m_copy5c.m_0 = ctx->m_bd4.m_0;
    self->m_copy5c.m_4 = ctx->m_bd4.m_4;
    self->m_copy5c.m_8 = ctx->m_bd4.m_8;
    self->m_copy5c.m_c = ctx->m_bd4.m_c;
    self->m_copy5c.m_10 = ctx->m_bd4.m_10;
    self->m_copy5c.m_14 = ctx->m_bd4.m_14;
    self->m_copy5c.m_18 = ctx->m_bd4.m_18;
    self->m_copy5c.m_1c = ctx->m_bd4.m_1c;
    sub_DllSangoZukan_00018B30(self);
    self->m_cursor = new (self->m_heap) Unk_DllSangoZukan_vtable_00030E7C;
    self->m_cursor->Set(self->m_ctx, &self->m_20c, &self->m_210, &self->m_214);
    self->m_220 = new (self->m_heap) Unk_DllSangoZukan_vtable_00030EA4;
    self->m_220->Set(self->m_ctx, &self->m_214);
    sub_DllSangoZukan_00018A60(self);
    sub_DllSangoZukan_000005E8(self->m_ctx->m_2c, 0x2d, 0);
    sub_DllSangoZukan_00000490(self->m_ctx->m_2c, 0x2d, 0);
    sub_DllSangoZukan_000005F0(self->m_ctx->m_2c);
    sub_DllSangoZukan_000189B0(self, 0);
    self->m_284 = Unk_ZukanFlowNew(self->m_heap, self->m_c, self->m_10, self->m_14, self->m_ctx);
    sub_DllSangoZukan_00017A60(self->m_284, 0, 2, sub_DllSangoZukan_000002E0(self->m_30, 0x13f), 0);
    {
        Unk_ZukanFlowSetup setup;
        setup.m_heap = self->m_heap;
        setup.m_heap2 = self->m_c;
        setup.m_a = self->m_10;
        setup.m_b = self->m_14;
        setup.m_flag = 1;
        setup.m_src20 = self->m_ctx->m_20;
        setup.m_pane = sub_DllSangoZukan_000002E0(self->m_38, 0x142);
        Unk_DllSangoZukan_vtable_000312B8 *obj = static_cast<Unk_DllSangoZukan_vtable_000312B8 *>(sub_DllSangoZukan_00000210(0x24, self->m_heap));
        if (obj) {
            obj = sub_DllSangoZukan_000179FC(obj, &setup);
        }
        self->m_df4 = obj;
    }
    self->m_200 = 2;
    self->m_204 = 0;
    self->m_208 = 0;
    self->m_4 = (self->m_4 + 1) % 12;
    return 0;
}
