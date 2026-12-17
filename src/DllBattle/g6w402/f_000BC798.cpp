#include "types.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_DllBattle_000BC798Rec.h"
#include "proto/sub_DllBattle_000509B4.h"
#include "proto/sub_DllBattle_0004FF3C.h"
#include "proto/sub_DllBattle_00079690.h"

//! DllBattle:0x000BC798 sub_DllBattle_000BC798
extern "C" void sub_DllBattle_000BC798(s32 unused, void *arg1_in, s32 arg2) {
    s32 tmp;
    void *arg1 = arg1_in;
    tmp = arg2;
    if ((sub_DllBattle_00071668(3) == tmp) && (sub_DllBattle_000509B4(arg1, tmp) != 0) && (sub_DllBattle_0004FF3C(arg1) != 0)) {
        Unk_DllBattle_Rec1F *a = (Unk_DllBattle_Rec1F *)sub_DllBattle_0006FCC0(arg1, 0x1F, tmp);
        a->m_4 = 4;
        a->m_5 = sub_DllBattle_00079690(arg1, tmp);
        a->m_8 = tmp;
        a->m_18 = 1;
        sub_DllBattle_0006D88C(arg1, a);
        Unk_DllBattle_Rec17 *b = (Unk_DllBattle_Rec17 *)sub_DllBattle_0006FCC0(arg1, 0x17, tmp);
        b->m_5 = (s8)tmp;
        b->m_4 = 0xE;
        b->m_0 |= 0x01000000;
        sub_DllBattle_0006D88C(arg1, b);
        Unk_DllBattle_Rec2A *c = (Unk_DllBattle_Rec2A *)sub_DllBattle_0006FCC0(arg1, 0x2A, tmp);
        c->m_4c = (s8)tmp;
        c->m_4d = 1;
        c->m_0 |= 0x01000000;
        sub_DllBattle_0006D88C(arg1, c);
    }
}
