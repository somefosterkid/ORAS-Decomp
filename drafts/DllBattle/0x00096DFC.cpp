//@flags: fpreg
//! DllBattle:0x00096DFC sub_DllBattle_00096DFC
#include "types.h"
#include "DllBattle/Unk_DllBattle_Panel96DFC.h"

extern "C" void sub_DllBattle_000583B8(void *p, s32 i, u32 lyt, u32 pane, void *core);
extern "C" s32 sub_DllBattle_00001618(void *w, s32 a);
extern "C" void sub_DllBattle_00000A00(void *core, s32 t);
extern "C" void sub_DllBattle_00001658(void *w, u32 lyt, u32 pane, s32 t);
extern "C" s32 sub_DllBattle_00000A08(void *core);
extern "C" s32 sub_DllBattle_00000828(void *core, s32 a);
extern "C" void sub_DllBattle_00058344(void *p, u32 lyt, u32 pane, s32 a, s32 b);
extern "C" void *sub_DllBattle_00001020(u32 lyt, u32 pane);
extern "C" void *sub_DllBattle_00000508(s32 a, u32 b);
extern "C" s32 sub_DllBattle_00001668(void *a0, void *a1, s32 a2);
extern "C" void sub_DllBattle_00064AAC(void *pane, s32 a, u32 *src);
extern "C" void sub_DllBattle_000016B0(void *w, u32 lyt, u32 pane, bool on);
extern "C" void sub_DllBattle_0005811C(void *p, u32 lyt, u32 pane, u32 c, s32 flag);
extern "C" u32 sub_DllBattle_0007A934(void *mon, s32 id);
extern "C" u32 sub_DllBattle_000009F8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_000016E8(void *w, u32 lyt, u32 pane, u32 a, u32 b);
extern "C" void sub_DllBattle_00001700(void *w, u32 lyt, u32 pane, s32 v);
extern "C" void sub_DllBattle_000016F8(void *w, u32 lyt, u32 pane, u32 v);
extern "C" s32 sub_DllBattle_00063DCC(void *mon);
extern "C" s32 sub_DllBattle_0007399C(Unk_DllBattle_PokeParam *mon);
extern "C" void sub_DllBattle_000015F8(void *w, u32 lyt, u32 pane);
extern "C" void sub_DllBattle_00058278(void *p, u32 lyt, u32 pane);
extern "C" void sub_DllBattle_00058200(void *p, u32 lyt, u32 pane, u32 v);
extern "C" void sub_DllBattle_000015E8(void *w, u32 lyt, u32 pane);
extern "C" __softfp void sub_DllBattle_000016B8(void *w, u32 lyt, u32 pane, u32 anim, f32 frame);
extern "C" const f32 data_DllBattle_000DB1C0[7];
extern "C" u32 data_DllBattle_00104AC8[];

static __forceinline void SetHpGauge(Unk_DllBattle_Panel96DFC *p) {
    Unk_DllBattle_PokeParam *mon = p->m_d4;
    Unk_DllBattle_PokeParam *mon_s = mon;
    s32 status = sub_DllBattle_00000828(mon->GetCore(), 2);
    sub_DllBattle_0005811C(p, p->m_e8, 0x10, 0xE, status);
    if (status == 0) {
        u32 max = sub_DllBattle_0007A934(mon, 0xE);
        u32 rate = sub_DllBattle_000009F8(sub_DllBattle_0007A934(mon_s, 0xD), max, 100);
        s32 val = 1;
        s32 val_2 = 1;
        sub_DllBattle_000016E8(p->m_4, p->m_e8, 7, val, val_2);
        sub_DllBattle_00001700(p->m_4, p->m_e8, 7, 0);
        sub_DllBattle_000016F8(p->m_4, p->m_e8, 7, rate);
    }
}

static __forceinline u32 SetStateIcon(Unk_DllBattle_Panel96DFC *p) {
    Unk_DllBattle_PokeParam *mon = p->m_d4;
    if (sub_DllBattle_00000828(mon->GetCore(), 2) == 0) {
        if (sub_DllBattle_00063DCC(mon)) {
            sub_DllBattle_000015F8(p->m_4, p->m_e8, 0x14);
            sub_DllBattle_00058278(p, p->m_e8, 0x14);
            return;
        }
        if (sub_DllBattle_0007399C(mon)) {
            sub_DllBattle_000015F8(p->m_4, p->m_e8, 0x14);
            sub_DllBattle_00058200(p, p->m_e8, 0x14, sub_DllBattle_0007399C(mon));
            return;
        }
    }
    sub_DllBattle_000015E8(p->m_4, p->m_e8, 0x14);
}

static __forceinline void CopyFrames(f32 *d, const f32 *s) {
    f32 a = s[0], b = s[1], c = s[2], e = s[3], f = s[4], g = s[5], h = s[6];
    d[0] = a;
    d[1] = b;
    d[2] = c;
    d[3] = e;
    d[4] = f;
    d[5] = g;
    d[6] = h;
}

extern "C" void sub_DllBattle_00096DFC(Unk_DllBattle_Panel96DFC *p) {
    sub_DllBattle_000583B8(p, 0, p->m_e8, 8, p->m_d4->GetCore());
    s32 t = sub_DllBattle_00001618(p->m_4, 0);
    sub_DllBattle_00000A00(p->m_d4->GetCore(), t);
    sub_DllBattle_00001658(p->m_4, p->m_e8, 0xC, t);
    {
        Unk_DllBattle_PokeParam *mon = p->m_d4;
        s32 v = sub_DllBattle_00000A08(mon->GetCore());
        sub_DllBattle_00058344(p, p->m_e8, 0x12, v, sub_DllBattle_00000828(mon->GetCore(), 2));
    }
    {
        void *pane = sub_DllBattle_00001020(p->m_e8, 0xA);
        u32 color;
        sub_DllBattle_00001668(&color, sub_DllBattle_00000508(p->m_1c, p->m_2c), 2);
        sub_DllBattle_00064AAC(pane, 0, &color);
    }
    sub_DllBattle_000016B0(p->m_4, p->m_e8, 0xA, p->m_d4->GetM12() != 0);
    SetHpGauge(p);
    u32 r_ = SetStateIcon(p);
    f32 frames[7];
    CopyFrames(frames, data_DllBattle_000DB1C0);
    sub_DllBattle_000016B8(p->m_4, p->m_e8, 0x16, r_, frames[p->m_dc]);
}
