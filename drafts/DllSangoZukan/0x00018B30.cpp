//@flags: fpreg
//! DllSangoZukan:0x00018B30 sub_DllSangoZukan_00018B30
#include "types.h"
#include "Unk_Rec20_DllSangoZukan_00000640.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030B40.h"

extern "C" void sub_DllSangoZukan_00000408(void *, void *, u32, void *, u32);
extern "C" void sub_DllSangoZukan_00000640(Unk_Rec20_DllSangoZukan_00000640 *, void *, u32);
extern "C" void *sub_DllSangoZukan_00000AA0(void *, u32);
extern "C" void sub_DllSangoZukan_00018F08(void *, u32, Unk_Rec20_DllSangoZukan_00000640 *);
extern "C" void sub_DllSangoZukan_00018F7C(Unk_DllSangoZukan_vtable_00030B40 *, u32, u32);
extern const u32 data_DllSangoZukan_0002C044[];
extern const Unk_ZukanRow1C data_DllSangoZukan_0002CB08[];
extern const u32 data_DllSangoZukan_0002CD30[];
extern const u32 data_DllSangoZukan_0002CD48[];
extern const u32 data_DllSangoZukan_0002CD74[];
extern const u32 data_DllSangoZukan_0002CD80[];
extern const u32 data_DllSangoZukan_0002CD8C[];

static __forceinline void Call1(Unk_DllSangoZukan_vtable_00030B40 * a0, u32 a1, u32 a2) { sub_DllSangoZukan_00018F7C(a0, a1, a2); }
static __forceinline void Step1(Unk_DllSangoZukan_vtable_00030B40 *p) {
    for (int i = 0; i < 2; i++) {
        u32 idx = data_DllSangoZukan_0002C044[i];
        Call1(p, data_DllSangoZukan_0002CB08[idx].m_14, p->m_copy5c[idx]);
    }
    {
        Unk_ZukanLink *c = p->m_ctx;
        const Unk_ZukanLinkList *t = c->m_34;
        Unk_ZukanLinkMsg *slot = t->Msg();
        u32 text = data_DllSangoZukan_0002CD48[p->m_copy5c[4]];
        sub_DllSangoZukan_00000408(c->m_target->m_54, p->m_30, 0x27, slot, text);
    }
    u32 t = data_DllSangoZukan_0002CD8C[p->m_copy5c[5]];
    void *o = sub_DllSangoZukan_00000AA0(p->m_30, 0x1f);
    {
        Unk_Rec20_DllSangoZukan_00000640 rec;
        sub_DllSangoZukan_00000640(&rec, p->m_2c, t);
        sub_DllSangoZukan_00018F08(o, 0, &rec);
    }
    {
        Unk_ZukanLink *c = p->m_ctx;
        const Unk_ZukanLinkList *t = c->m_34;
        Unk_ZukanLinkMsg *slot = t->Msg();
        u32 text = data_DllSangoZukan_0002CD74[p->m_copy5c[6]];
        sub_DllSangoZukan_00000408(c->m_target->m_54, p->m_30, 0x64, slot, text);
    }
    {
        Unk_ZukanLink *c = p->m_ctx;
        const Unk_ZukanLinkList *t = c->m_34;
        Unk_ZukanLinkMsg *slot = t->Msg();
        u32 text = data_DllSangoZukan_0002CD80[p->m_copy5c[7]];
        sub_DllSangoZukan_00000408(c->m_target->m_54, p->m_30, 0x69, slot, text);
    }
}
extern "C" void sub_DllSangoZukan_00018B30(Unk_DllSangoZukan_vtable_00030B40 *p)
{
    {
        Unk_ZukanLink *c = p->m_ctx;
        const Unk_ZukanLinkList *t = c->m_34;
        Unk_ZukanLinkMsg *slot = t->Msg();
        u32 text = data_DllSangoZukan_0002CD30[p->m_copy5c[0]];
        Unk_ZukanLinkMsg *slot_in = slot;
        void** p_5410 = &c->m_target->m_54;
        sub_DllSangoZukan_00000408((*p_5410), p->m_30, 0x29, slot_in, text);
    }
    if (p->m_copy5c[1] == 0x32) {
        {
            Unk_ZukanLink *c = p->m_ctx;
            const Unk_ZukanLinkList *t = c->m_34;
            Unk_ZukanLinkMsg *slot = t->Msg();
            Unk_ZukanLinkMsg *slot_in_2 = slot;
            u32 text = 0x37;
            sub_DllSangoZukan_00000408(c->m_target->m_54, p->m_30, 0x21, slot_in_2, text);
        }
    } else {
        Unk_ZukanLink *c = p->m_ctx;
        void *slot = c->m_34->m_d0;
        sub_DllSangoZukan_00000408(c->m_target->m_54, p->m_30, 0x21, slot, p->m_copy5c[1]);
    }
    Step1(p);
}
