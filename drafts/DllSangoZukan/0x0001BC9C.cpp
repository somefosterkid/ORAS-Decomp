//@flags: fpreg
//! DllSangoZukan:0x0001BC9C sub_DllSangoZukan_0001BC9C
#include "types.h"
#include "HeapNew.h"
#include "DllSangoZukan/Unk_DllSangoZukan_flow_0000AC48_A0.h"
#include "Unk_DllSangoZukan_vtable_00030A5C.h"
#include "Unk_DllSangoZukan_vtable_00030FAC.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00031070.h"
#include "Unk_ZukanLink.h"
#include "proto/sub_0011DA9C.h"

extern "C" {
void sub_DllSangoZukan_00010980(Unk_DllSangoZukan_vtable_00030FAC *self);
void sub_00365720(void *self, Unk_DllBattle_Obj8 *c, u32 n, Unk_ZukanLinkMsg *g, u32 id);
void sub_DllSangoZukan_0001C7A4(Unk_DllSangoZukan_vtable_00030FAC *self);
void sub_DllSangoZukan_0001ACF4(Unk_DllSangoZukan_vtable_00030FAC *self);
void sub_DllSangoZukan_0001C2AC(Unk_DllSangoZukan_vtable_00030FAC *self);
void sub_DllSangoZukan_00011380(Unk_DllSangoZukan_vtable_00030FAC *self);
void sub_DllSangoZukan_00017A60(Unk_DllSangoZukan_flow_0000AC48_A0 *flow, s32 mode, s32 count, void *msg, u32 *pages);
void *sub_DllSangoZukan_000002E0(Unk_DllBattle_Obj8 *pane, u32 id);
void *sub_004C8C88(Unk_DllBattle_Obj8 *pane, u32 id);
void sub_0044F424(u32 a, Unk_main_Heap *heap);
void sub_DllSangoZukan_000145E8(Unk_DllSangoZukan_vtable_00030FAC *self);
}
extern "C" const u32 data_DllSangoZukan_0002FD74[];
extern "C" const Unk_ZukanLinkPos data_DllSangoZukan_0002C04C[];

static inline Unk_DllSangoZukan_flow_0000AC48_A0 *NewFlow(Unk_ZukanScreenHost *heap, Unk_main_Heap *heap2, u32 a, u32 b,
                                                     Unk_ZukanLink *link) {
    return new (heap) Unk_DllSangoZukan_flow_0000AC48_A0(heap, heap2, a, b, link);
}

static inline Unk_DllSangoZukan_vtable_00030A5C *NewPanel(Unk_ZukanScreenHost *heap, Unk_main_Heap *heap2, u32 a,
                                                      u32 b, Unk_ZukanLink *link, u32 c, u32 e) {
    return new (heap) Unk_DllSangoZukan_vtable_00030A5C(heap, heap2, a, b, link, c, e);
}

static inline void SetCursor(Unk_DllSangoZukan_vtable_00030FAC *self, u32 count, u32 page) {
    self->m_2d0 = count;
    self->m_2d4 = page;
}

static inline void InitHeaps(Unk_DllSangoZukan_vtable_00030FAC *self, Unk_main_Heap *heap, Unk_main_Heap *heap2,
                             u32 id2, u32 count, u32 page, u32 tag) {
    self->m_2d4 = 0xa;
    self->m_2d0 = count;
    s32 val = 0x1e7;
    self->m_2d8 = sub_001120AC(heap, val, 0x128c80, 0, 0);
    self->m_2dc = sub_001120AC(heap2, id2, 0xe0c344, 0, 0);
    self->m_2e0 = tag;
    SetCursor(self, count, page);
}

extern "C" u32 sub_DllSangoZukan_0001BC9C(Unk_DllSangoZukan_vtable_00030FAC *self) {
    switch (self->m_clear2F8) {
    case 0:
        {
            Unk_ZukanLink *link = self->m_link284;
            u8 alt = link->m_4c.m_18;
            self->m_2ec = !alt ? link->m_3c->m_30 : link->m_3c->m_40;
            self->m_2ee = !alt ? link->m_3c->m_34 : link->m_3c->m_44;
            self->m_2f0 = link->m_4c.m_1a;
            self->m_2f2 = 0;
            sub_DllSangoZukan_00010980(self);
            link = self->m_link284;
            Unk_ZukanLinkMsg *msg = link->m_34->Msg();
            if (link->m_bf4) {
                sub_00365720(link->m_target->m_54, self->m_2a8, 0x66, msg, data_DllSangoZukan_0002FD74[link->m_4c.m_b86]);
            } else {
                sub_00365720(link->m_target->m_54, self->m_2a8, 0x66, msg, 0x39);
            }
            switch (self->m_link284->m_4c.m_b87) {
            case 0:
                sub_DllSangoZukan_0001C2AC(self);
                break;
            default:
                sub_DllSangoZukan_0001C7A4(self);
                break;
            }
            switch (self->m_link284->m_4c.m_b86) {
            case 0:
            case 1:
                sub_DllSangoZukan_00011380(self);
                break;
            default:
                sub_DllSangoZukan_0001ACF4(self);
                break;
            }
            self->m_330 = NewFlow(self->m_274, self->m_278, self->m_27c, self->m_280, self->m_link284);
            s32 mode = 1;
            u32 *pages = 0;
            if (self->m_link284->m_4c.m_b86 == 0 && self->m_link284->m_4c.m_18 == 1) {
                u32 sizes[7];
                mode = 2;
                s32 n = 0;
                u32 count = 0;
                for (s16 i = 0; self->m_link284->m_4c.m_1a > i;) {
                    if (self->m_link284->m_4c.m_1c[i].m_no <= data_DllSangoZukan_0002C04C[n].m_y) {
                        i++;
                        count++;
                    } else {
                        sizes[n] = count;
                        count = 0;
                        n++;
                    }
                }
                while (n < 6) {
                    sizes[n++] = count;
                    count = 0;
                }
                pages = sizes;
            }
            sub_DllSangoZukan_00017A60(self->m_330, mode, self->m_link284->m_4c.m_1a - 1, sub_DllSangoZukan_000002E0(self->m_2a8, 0xb1), pages);
            if (self->m_link284->m_4c.m_1a < 4) {
                Unk_DllSangoZukan_flow_0000AC48_A0 *flow = self->m_330;
                flow->SetActive(0);
            }
            self->m_clear2F8++;
        }
    case 1:
        {
            Unk_DllSangoZukan_vtable_00031070_Arg arg;
            for (int i = 0; i < 3; i++) {
                arg.m_10[i] = sub_004C8C88(self->m_2a8, data_DllSangoZukan_0002C2C0[i].m_msg);
                arg.m_1c[i] = data_DllSangoZukan_0002C2C0[i].m_pane;
                sub_0011DA9C(self->m_2a8, data_DllSangoZukan_0002C2C0[i].m_pane, 0);
            }
            arg.m_0 = self->m_274;
            arg.m_4 = self->m_278;
            arg.m_8 = self->m_274->vf13();
            arg.m_c = self->m_link284;
            arg.m_28 = self->m_2a8;
            self->m_2e4 = new (self->m_274) Unk_DllSangoZukan_vtable_00031070(arg);
            self->m_2e4->m_4 = 1;
            self->m_clear2F8++;
        }
    case 2:
        if (self->m_2e4->m_4 != 5) {
            break;
        }
        self->m_clear2F8++;
    case 3:
        self->m_2e8 = NewPanel(self->m_274, self->m_278, self->m_27c, self->m_280, self->m_link284, self->m_290, self->m_294);
        self->m_2e8->m_flag4 = 1;
        self->m_clear2F8++;
    case 4:
        if (self->m_2e8->m_flag4 != 5) {
            break;
        }
        self->m_clear2F8++;
    case 5:
        sub_0044F424(1, self->m_278);
        InitHeaps(self, self->m_274, self->m_278, 0x1e8, 5, 9, 0xb048);
        self->m_2f3 = 1;
        self->m_2f4 = 0;
        self->m_2f5 = 1;
        self->m_clear2F8++;
    case 6:
        sub_DllSangoZukan_000145E8(self);
        if (self->m_2f3 != 5) {
            break;
        }
        self->m_30c = 0;
        self->m_308 = 2;
        self->m_310 = 0;
        Unk_DllSangoZukan_vtable_00030FAC * self_in = self;
        self_in->m_clear2F8++;
    case 7:
        self->m_index = (self->m_index + 1) % 12;
        return 0;
    }
    return 1;
}
