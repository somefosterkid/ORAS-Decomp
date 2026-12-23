#include "DllBattle/BtlTblStep.h"
#include "proto/sub_DllBattle_00000828.h"
#include "DllBattle/sub_DllBattle_000003A8.h"
#include "proto/sub_DllBattle_00063DCC.h"
#include "gdata/DllBattle/DllBattle_BtlTblStep.h"

extern "C" void sub_DllBattle_00000A00(Unk_main_vtable_005DE89C *, s32);
extern "C" s32 sub_DllBattle_00000A08(Unk_main_vtable_005DE89C *);
extern "C" void sub_DllBattle_000015E8(void *, u32, u32);
extern "C" void sub_DllBattle_000015F8(void *, u32, u32);
extern "C" s32 sub_DllBattle_00001618(void *, s32);
extern "C" void sub_DllBattle_00001658(void *, u32, u32, s32);
extern "C" void sub_DllBattle_00058344(Unk_DllBattle_TblStep *, u32, u32, s32, s32);
extern "C" void sub_DllBattle_000583B8(Unk_DllBattle_TblStep *, s32, u32, u32, Unk_main_vtable_005DE89C *);
extern "C" Unk_main_vtable_005DE89C *sub_DllBattle_00063F7C(void *);

static void RequireCtl(Unk_DllBattle_TblStep* p);
//! DllBattle:0x000554C8 sub_DllBattle_000554C8
extern "C" void sub_DllBattle_000554C8(Unk_DllBattle_TblStep *p, s32 i) {
    Unk_DllBattle_TblRow *r = &data_DllBattle_000DA270[i];
    u8 k = r->m_00;
    RequireCtl(p);
    Unk_DllBattle_TblCtl *c = p->m_20;
    void *v = c->m_vt->m_20(c, k);
    if (sub_DllBattle_00063DCC(v) != 0) {
        u32 a_11 = p->m_e4;
        sub_DllBattle_000015E8(p->m_04, a_11, r->m_04);
        sub_DllBattle_000015E8(p->m_04, p->m_e4, r->m_08);
        sub_DllBattle_000015E8(p->m_04, p->m_e4, r->m_0c);
        return;
    }
    Unk_main_vtable_005DE89C *w = sub_DllBattle_00063F7C(v);
    sub_DllBattle_000015F8(p->m_04, p->m_e4, r->m_04);
    sub_DllBattle_000015F8(p->m_04, p->m_e4, r->m_08);
    sub_DllBattle_000015F8(p->m_04, p->m_e4, r->m_0c);
    s32 t = sub_DllBattle_00001618(p->m_04, 0);
    sub_DllBattle_00000A00(w, t);
    sub_DllBattle_00001658(p->m_04, p->m_e4, r->m_04, t);
    sub_DllBattle_000583B8(p, i, p->m_e4, r->m_08, w);
    s32 u = sub_DllBattle_00000A08(w);
    sub_DllBattle_00058344(p, p->m_e4, r->m_0c, u, sub_DllBattle_00000828(w, 2));
}
//! DllBattle:0x0005598C sub_DllBattle_0005598C
extern "C" void sub_DllBattle_0005598C(Unk_DllBattle_TblStep *p, s32 i) {
    Unk_DllBattle_TblRow *r = &data_DllBattle_000DA0E4[i];
    u8 k = r->m_00;
    RequireCtl(p);
    Unk_DllBattle_TblCtl *c = p->m_20;
    void *v = c->m_vt->m_20(c, k);
    if (sub_DllBattle_00063DCC(v) != 0) {
        u32 a_11 = p->m_e4;
        sub_DllBattle_000015E8(p->m_04, a_11, r->m_04);
        sub_DllBattle_000015E8(p->m_04, p->m_e4, r->m_08);
        sub_DllBattle_000015E8(p->m_04, p->m_e4, r->m_0c);
        return;
    }
    Unk_main_vtable_005DE89C *w = sub_DllBattle_00063F7C(v);
    sub_DllBattle_000015F8(p->m_04, p->m_e4, r->m_04);
    sub_DllBattle_000015F8(p->m_04, p->m_e4, r->m_08);
    sub_DllBattle_000015F8(p->m_04, p->m_e4, r->m_0c);
    s32 t = sub_DllBattle_00001618(p->m_04, 0);
    sub_DllBattle_00000A00(w, t);
    sub_DllBattle_00001658(p->m_04, p->m_e4, r->m_04, t);
    sub_DllBattle_000583B8(p, i, p->m_e4, r->m_08, w);
    s32 u = sub_DllBattle_00000A08(w);
    sub_DllBattle_00058344(p, p->m_e4, r->m_0c, u, sub_DllBattle_00000828(w, 2));
}
static void RequireCtl(Unk_DllBattle_TblStep* p) { if (p->m_20 == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    } }

