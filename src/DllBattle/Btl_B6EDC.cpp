//@flags: fpreg
#include "types.h"
#include "DllBattle/Unk_BtlMonCtx.h"
#include "DllBattle/Btl_Cmd10.h"
#include "DllBattle/Btl_State6EDC.h"
#include "DllBattle/Unk_0004FE34.h"

u32 f_DllBattle_00071668(u8 key);
u32 f_DllBattle_0006B618(u32 a, u32 b);
u32 f_DllBattle_000502EC(u32 a);
void *f_DllBattle_0006FCC0(Unk_0004FE34 *a, u32 b, u32 c);
void f_DllBattle_0006D88C(Unk_0004FE34 *a, void *b);

//! DllBattle:0x000B6EDC f_DllBattle_000B6EDC
void f_DllBattle_000B6EDC(Btl_Rec38 *a, Unk_0004FE34 *b, u32 c, Btl_State6EDC *s) {
    if (f_DllBattle_00071668(2) == c) {
        u32* p_005 = &s->m_00;
        switch ((*p_005)) {
        case 0: {
            Btl_CmdB *e = (Btl_CmdB *)f_DllBattle_0006FCC0(b, 0xb, c);
            e->m_04 = 0x19;
            e->m_08 = f_DllBattle_000502EC(a->GetM38());
            e->m_0f = c;
            f_DllBattle_0006D88C(b, e);
            f_DllBattle_0006B618(0x3f, 2);
            s->m_18 = 1;
            (*p_005) = 1;
            s->m_04 = 0;
            break;
        }
        case 1:
            f_DllBattle_0006B618(0x3f, 2);
            s->m_00 = 2;
            break;
        default:
            b->f_DllBattle_0004FE34(1);
            if (s->m_18 != 0) {
                Btl_CmdA *e = (Btl_CmdA *)f_DllBattle_0006FCC0(b, 0xa, c);
                e->m_04 = 0x19;
                e->m_11 = 1;
                e->m_05 = c;
                e->m_12 = 1;
                f_DllBattle_0006D88C(b, e);
                s->m_18 = 0;
            }
            break;
        }
    }
}
