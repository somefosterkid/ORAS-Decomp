//@flags: fpreg
//! DllPssIconSelect:0x00001ECC sub_DllPssIconSelect_00001ECC
#include "types.h"
#include "DllPssIconSelect/Unk_DllPssIconSelect_00001ECC.h"

typedef Unk_DllPssIconSelect_00001ECC_Self Self;
typedef Unk_DllPssIconSelect_00001ECC_Arg Arg;
typedef Unk_DllPssIconSelect_00001ECC_Panel Panel;
typedef Unk_DllPssIconSelect_00001ECC_Item Item;

extern "C" const Unk_DllPssIconSelect_00001ECC_Tables data_DllPssIconSelect_0000400C;
extern "C" const Unk_DllPssIconSelect_00001ECC_Slot data_DllPssIconSelect_00004210[8];
extern "C" const Unk_DllPssIconSelect_00001ECC_Data4000 data_DllPssIconSelect_00004000;
extern "C" const u32 data_DllPssIconSelect_000042C4[];
extern "C" const u32 data_DllPssIconSelect_000042D8[];

extern "C" void *sub_DllPssIconSelect_000001D0(u32 size, void *heap);
extern "C" void *sub_DllPssIconSelect_00000380(Self *self, s32 a);
extern "C" void sub_DllPssIconSelect_000003C8(void *target, s32 a1, u32 a2, s32 a3);
extern "C" void *sub_DllPssIconSelect_000003E0(Self *self);
extern "C" Self *sub_DllPssIconSelect_00000450(Self *self, Arg *arg, u32 a2, u32 a3);
extern "C" void sub_DllPssIconSelect_00000458(Self *self, Arg *arg, s32 a2);
extern "C" void sub_DllPssIconSelect_00000460(Self *self, Arg *arg, s32 a2, s32 a3, const u32 *a4, s32 a5, const u32 *a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern "C" void sub_DllPssIconSelect_00000468(Self *self, Arg *arg, void *a2, const Unk_DllPssIconSelect_00001ECC_Entry *a3, s32 a4);
extern "C" void sub_DllPssIconSelect_00000470(void *a0, s32 a1);
extern "C" void sub_DllPssIconSelect_00000478(void *a0, s32 a1, s32 a2);
extern "C" void sub_DllPssIconSelect_00000480(void *a0, u32 a1, u32 a2);
extern "C" __softfp void *sub_DllPssIconSelect_00000488(void *mem, void *a1, void *a2, void *a3, void *a4, u32 a5, f32 a7, u32 a6);
extern "C" void sub_DllPssIconSelect_00000490(Self *self, Unk_DllPssIconSelect_00001ECC_Listener *listener);
extern "C" void sub_DllPssIconSelect_000011B8(Self *self);
extern "C" void sub_DllPssIconSelect_000014BC(Self *self);
extern "C" Panel *sub_DllPssIconSelect_00002A74(void *mem, Arg *arg, void *a2);

static __forceinline void Step1(Self *self_in, Panel *panel) {
    panel->m_cd4 = -10;
    Panel * panel_in = panel;
    for (u32 i = 0; i < 8; i++) {
        if (panel_in->m_cb4[i] == 0) {
            const Unk_DllPssIconSelect_00001ECC_Slot &slot = data_DllPssIconSelect_00004210[i];
            void *item = sub_DllPssIconSelect_000001D0(sizeof(Item), panel_in->m_0->m_4);
            if (item) {
                item = sub_DllPssIconSelect_00000488(item, panel_in->m_0->m_4, panel_in->m_0->m_8, panel_in->m_8, panel_in->m_c, panel_in->m_18, slot.m_c, slot.m_0);
            }
            panel_in->m_cb4[i] = item;
        }
    }
    {
        Unk_DllPssIconSelect_00001ECC_Ids ids = data_DllPssIconSelect_00004000.m_308;
        Unk_DllPssIconSelect_00001ECC_Values values = data_DllPssIconSelect_00004000.m_314;
        for (u32 i = 0; i < 3; i++) {
            if (self_in->m_94[i] == 0) {
                void *item = sub_DllPssIconSelect_000001D0(sizeof(Item), self_in->m_8c->m_4);
                if (item) {
                    const s32 &k_2 = 1;
                    item = sub_DllPssIconSelect_00000488(item, self_in->m_8c->m_4, self_in->m_8c->m_8, self_in, self_in->m_90, k_2, values.m_0[i], ids.m_0[i]);
                }
                self_in->m_94[i] = item;
            }
        }
    }
}
extern "C" Self *sub_DllPssIconSelect_00001ECC(Self *mem, Arg *arg, void *a2, s32 a3, u32 a4) {
    Arg * arg_in = arg;
    Self *self = new (sub_DllPssIconSelect_00000450(mem, arg_in, arg_in->m_10, arg_in->m_10)) Self(arg_in, a2, a3, a4);
    sub_DllPssIconSelect_00000458(self, arg_in, 1);
    Self * self_in = self;
    const s32 &k = 2;
    const s32 &k_3 = 0;
    {
        const s32 &k_4 = 1;
        const s32 &k_5 = 2;
        const s32 &k_6 = 0x40;
        const s32 &k_7 = 1;
        const s32 &k_8 = 0;
        const s32 &k_9 = 8;
        const u32 *table1 = data_DllPssIconSelect_000042C4;
        sub_DllPssIconSelect_00000460(self_in, arg_in, k_3, k, table1, k_4, data_DllPssIconSelect_000042D8, k_5, k_6, k_7, k_8, k_9);
    }
    sub_DllPssIconSelect_000011B8(self_in);
    sub_DllPssIconSelect_00000468(self_in, arg_in, sub_DllPssIconSelect_00000380(self_in, 1), data_DllPssIconSelect_0000400C.m_0, 0xb);
    sub_DllPssIconSelect_00000470(self_in->m_10, 1);
    sub_DllPssIconSelect_00000478(self_in->m_10, 0x33, 0);
    sub_DllPssIconSelect_00000478(self_in->m_10, 0, 0);
    sub_DllPssIconSelect_00000478(self_in->m_10, 1, 0);
    for (u32 i = 0; i < 11; i++) {
        sub_DllPssIconSelect_00000480(self_in->m_10, data_DllPssIconSelect_0000400C.m_0[i].m_0, data_DllPssIconSelect_0000400C.m_134[i]);
    }
    void *p = sub_DllPssIconSelect_000001D0(sizeof(Panel), arg_in->m_4);
    Panel *panel;
    if (p) {
        {
            Panel * rc = sub_DllPssIconSelect_00002A74(p, arg_in, self_in->m_90);
            panel = rc;
        }
    } else {
        panel = 0;
    }
    self_in->m_7c = panel;
    Self * h0 = self_in;
    panel->m_8 = h0;
    Panel * h1 = panel;
    h1->m_4 = sub_DllPssIconSelect_000003E0(h0);
    panel->m_18 = 1;
    Step1(h0, panel);
    sub_DllPssIconSelect_000014BC(h0);
    for (u32 i = 0; i < 8; i++) {
        u32 first = data_DllPssIconSelect_00004210[i].m_0;
        u32 second = data_DllPssIconSelect_00004210[i].m_4;
        sub_DllPssIconSelect_000003C8(h0->m_5c, 1, data_DllPssIconSelect_00004210[i].m_8, 0);
        u32 first_in = first;
        sub_DllPssIconSelect_000003C8(h0->m_5c, 1, first_in, 0);
        u32 second_in = second;
        sub_DllPssIconSelect_000003C8(h0->m_5c, 1, second_in, 0);
    }
    Unk_DllPssIconSelect_00001ECC_Listener &listener = *h0;
    sub_DllPssIconSelect_00000490(h0, &listener);
    return h0;
}
