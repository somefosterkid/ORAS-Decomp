//! DllBattle:0x000A42B8 sub_DllBattle_000A42B8
#include "types.h"
#include "DllBattle/Unk_DllBattle_flow_000A3908_A0.h"
#include "DllBattle/Unk_DllBattle_MonPanelDC.h"
#include "DllBattle/Unk_DllBattle_MonPanelF4.h"

extern "C" void sub_DllBattle_000583B8(void *p, s32 i, u32 lyt, u32 pane, Unk_DllBattle_PokeCore *core);
extern "C" void sub_DllBattle_00058344(void *p, u32 lyt, u32 pane, s32 a, s32 b);
extern "C" void sub_DllBattle_000582DC(void *p, u32 lyt, u32 pane, s32 v);
extern "C" void sub_DllBattle_00058278(void *p, u32 lyt, u32 pane);
extern "C" void sub_DllBattle_00058200(void *p, u32 lyt, u32 pane, u32 v);
extern "C" s32 sub_DllBattle_00001618(void *w, s32 a);
extern "C" void sub_DllBattle_00000A00(Unk_DllBattle_PokeCore *core, s32 t);
extern "C" s32 sub_DllBattle_00000A08(Unk_DllBattle_PokeCore *core);
#include "proto/sub_DllBattle_00000828.h"
extern "C" s32 sub_DllBattle_000016A0(Unk_DllBattle_PokeCore *core);
extern "C" s32 sub_DllBattle_000016A8(Unk_DllBattle_PokeCore *core);
extern "C" void sub_DllBattle_00001658(void *w, u32 lyt, u32 pane, s32 t);
extern "C" void sub_DllBattle_000015E8(void *w, u32 lyt, u32 pane);
extern "C" void sub_DllBattle_000015F8(void *w, u32 lyt, u32 pane);
#include "proto/sub_DllBattle_00063DCC.h"
#include "DllBattle/BtlRewardCalc.h"
extern "C" void *sub_DllBattle_00001020(u32 lyt, u32 pane);
extern "C" void *sub_DllBattle_00000508(s32 a, u32 b);
#include "DllBattle/sub_DllBattle_00001668.h"
extern "C" void sub_DllBattle_00064AAC(void *pane, s32 a, u32 *src);
extern "C" void sub_DllBattle_000016B0(void *w, u32 lyt, u32 pane, bool on);

//! DllBattle:0x000A42B8 sub_DllBattle_000A42B8
extern "C" void sub_DllBattle_000A42B8(Unk_DllBattle_flow_000A3908_A0 *p)
{
    sub_DllBattle_000583B8(p, 0, p->m_lyt, 0, p->m_mon->GetCore());
    s32 t = sub_DllBattle_00001618(p->m_04, 0);
    sub_DllBattle_00000A00(p->m_mon->GetCore(), t);
    sub_DllBattle_00001658(p->m_04, p->m_lyt, 2, t);
    Unk_DllBattle_PokeParam *pp = p->m_mon;
    s32 u = sub_DllBattle_00000A08(pp->GetCore());
    Unk_DllBattle_PokeParam * pp_t87 = pp;
    sub_DllBattle_00058344(p, p->m_lyt, 4, u, sub_DllBattle_00000828(pp_t87->GetCore(), 2));
    Unk_DllBattle_PokeCore *core ;
    core = p->m_mon->GetCore();
    s32 a = sub_DllBattle_000016A0(core);
    s32 b = sub_DllBattle_000016A8(core);
    sub_DllBattle_000582DC(p, p->m_lyt, 6, a);
    if (a == b) {
        sub_DllBattle_000015E8(p->m_04, p->m_lyt, 8);
    } else {
        sub_DllBattle_000015F8(p->m_04, p->m_lyt, 8);
        Unk_DllBattle_flow_000A3908_A0* a_15 = p;
        sub_DllBattle_000582DC(a_15, p->m_lyt, 8, b);
    }
    pp = p->m_mon;
    if (sub_DllBattle_00063DCC(pp)) {
        sub_DllBattle_000015F8(p->m_04, p->m_lyt, 10);
        Unk_DllBattle_flow_000A3908_A0* a_9 = p;
        sub_DllBattle_00058278(a_9, p->m_lyt, 10);
    } else if (sub_DllBattle_0007399C(pp)) {
        sub_DllBattle_000015F8(p->m_04, p->m_lyt, 10);
        sub_DllBattle_00058200(p, p->m_lyt, 10, sub_DllBattle_0007399C(pp));
    } else {
        sub_DllBattle_000015E8(p->m_04, p->m_lyt, 10);
    }
    {
        u32 buf[6];
        void *pn = sub_DllBattle_00001020(p->m_lyt, 0x10);
        sub_DllBattle_00001668(buf, sub_DllBattle_00000508(p->m_1c, p->m_2c), 2);
        sub_DllBattle_00064AAC(pn, 0, buf);
    }
    sub_DllBattle_000016B0(p->m_04, p->m_lyt, 0x10, p->m_mon->GetM12() != 0);
}

