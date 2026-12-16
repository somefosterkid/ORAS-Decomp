//@flags: O2
#include "types.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/Unk_DllBattle_Ret00058C4C.h"
#include "DllBattle/Unk_BtlMonCtx.h"
#include "DllBattle/Btl_CmdKind6.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "proto/f_DllBattle_00050EB0.h"

extern "C" u32 sub_003B5E28(u16 v, u32 k);

//! DllBattle:0x000AFFD4 sub_DllBattle_000AFFD4
extern "C" void sub_DllBattle_000AFFD4(Btl_Rec38* rec, void* setup, u32 id) {
    Btl_Rec38* tmp = rec;
    if (sub_DllBattle_00071668(4) == id && sub_DllBattle_00071668(0x47) == 0 &&
        sub_003B5E28((u16)sub_DllBattle_00071668(0x12), 0)) {
        Btl_CmdKind6* c = (Btl_CmdKind6*)sub_DllBattle_0006FCC0(setup, 6, id);
        c->m_06 = sub_DllBattle_00071668(3);
        Unk_DllBattle_Ret00058C4C* mon = sub_DllBattle_00058C4C(setup, c->m_06);
        Btl_Rec38* tmp2 = tmp;
        u32 k = 3;
        Btl_Rec38* tmp3 = tmp2;
        u32 a1 = k;
        u32 a2 = a1;
        c->m_04 = mon->f_DllBattle_00051230(f_DllBattle_00050EB0(tmp3->GetM38(), a2) & 0xff);
        c->m_0c.f_DllBattle_00051210(2, 0x1a8);
        c->m_0c.f_DllBattle_000511D8(c->m_06);
        sub_DllBattle_0006D88C(setup, c);
    }
}

#include "proto/sub_DllBattle_00063DCC.h"

static void FinishB081C(Btl_CmdKind6* c, Btl_Rec38* rec);

// unmatched (2w), see giveup: DllBattle:0x000B081C sub_DllBattle_000B081C
extern "C" void sub_DllBattle_000B081C(Btl_Rec38* rec, void* setup, u32 id, u32* p) {
    if (sub_DllBattle_00071668(2) == id) { if (*p != 0) {
        u8 idx = *p - 1;
        Unk_DllBattle_Ret00058C4C* mon = sub_DllBattle_00058C4C(setup, idx);
        if (sub_DllBattle_00063DCC(mon) == 0) {
            u32 k = 3;
            u8 v = f_DllBattle_00050EB0(rec->GetM38(), k);
            Btl_CmdKind6* c = (Btl_CmdKind6*)sub_DllBattle_0006FCC0(setup, 6, id);
            u8 tmp = idx;
            u8 tmp2 = tmp;
            c->m_06 = tmp2;
            c->m_04 = mon->f_DllBattle_00051230(v);
            c->m_0c.f_DllBattle_00051210(2, 0x40d);
            c->m_0c.f_DllBattle_000511D8(c->m_06);
            c->m_0c.f_DllBattle_000511D8(id);
            FinishB081C(c, rec);
            sub_DllBattle_0006D88C(setup, c);
        }
    } }
}

static void FinishB081C(Btl_CmdKind6* c, Btl_Rec38* rec) { c->m_0c.f_DllBattle_000511D8(rec->GetM38()); }
