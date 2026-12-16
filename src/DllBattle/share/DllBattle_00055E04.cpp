//! DllBattle:0x00055E04 sub_DllBattle_00055E04
#include "types.h"
#include "DllBattle/Unk_DllBattle_Seq54394.h"
extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000828(s32 a, s32 b);
extern "C" s32 sub_DllBattle_00000A00(s32 a, s32 b);
extern "C" s32 sub_DllBattle_00000A08(s32 a);
extern "C" s32 sub_DllBattle_000015E8(u8 *a, s32 b, s32 c);
extern "C" s32 sub_DllBattle_000015F8(u8 *a, s32 b, s32 c);
extern "C" s32 sub_DllBattle_00001618(u8 *a, s32 b);
extern "C" s32 sub_DllBattle_00001658(u8 *a, s32 b, s32 c, s32 d);
extern "C" s32 sub_DllBattle_00058344(Unk_DllBattle_Seq54394 *a, s32 b, s32 c, s32 d, s32 e);
extern "C" s32 sub_DllBattle_000583B8(Unk_DllBattle_Seq54394 *a, s32 b, s32 c, s32 d, s32 e);
extern "C" s32 sub_DllBattle_00063DCC();
extern "C" s32 sub_DllBattle_00063F7C(s32 a);

struct Unk_DllBattle_Ent55E04 {
    u8 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
};
extern Unk_DllBattle_Ent55E04 data_DllBattle_000DA3A4[];

static void RequireObj20(Unk_DllBattle_Seq54394 *p);

extern "C" void sub_DllBattle_00055E04(Unk_DllBattle_Seq54394 *p, s32 idx)
{
    Unk_DllBattle_Ent55E04 *e = &data_DllBattle_000DA3A4[idx];
    u8 key = e->m_0;
    RequireObj20(p);
    s32 r = p->m_20->Lookup(key);
    if (sub_DllBattle_00063DCC() != 0) {
        s32 t = p->m_e4;
        sub_DllBattle_000015E8(&p->m_04, t, e->m_4);
        sub_DllBattle_000015E8(&p->m_04, p->m_e4, e->m_8);
        sub_DllBattle_000015E8(&p->m_04, p->m_e4, e->m_c);
        return;
    }
    s32 h = sub_DllBattle_00063F7C(r);
    sub_DllBattle_000015F8(&p->m_04, p->m_e4, e->m_4);
    sub_DllBattle_000015F8(&p->m_04, p->m_e4, e->m_8);
    sub_DllBattle_000015F8(&p->m_04, p->m_e4, e->m_c);
    s32 v = sub_DllBattle_00001618(&p->m_04, 0);
    sub_DllBattle_00000A00(h, v);
    sub_DllBattle_00001658(&p->m_04, p->m_e4, e->m_4, v);
    sub_DllBattle_000583B8(p, idx, p->m_e4, e->m_8, h);
    s32 w = sub_DllBattle_00000A08(h);
    sub_DllBattle_00058344(p, p->m_e4, e->m_c, w, sub_DllBattle_00000828(h, 2));
}

static void RequireObj20(Unk_DllBattle_Seq54394 *p)
{
    if (p->m_20 == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
}
