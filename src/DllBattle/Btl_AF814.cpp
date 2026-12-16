//@flags: fpreg
#include "types.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/Unk_BtlMonCtx.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/Unk_DllBattle_Ret00058C4C.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/Btl_CmdKind6.h"
#include "proto/f_DllBattle_00050EB0.h"

extern "C" u32 sub_DllBattle_000506F8(u32 n);
extern "C" u32 sub_003B5E28(u16 v, u32 k);
extern u8 data_DllBattle_000DCDF2[];

// unmatched (2w), see giveup: DllBattle:0x000AF988 sub_DllBattle_000AF988
extern "C" void sub_DllBattle_000AF988(u32 a, Unk_DllBattle_BtlSetup* setup, u32 id) {
    Unk_DllBattle_Ret00058C4C* mon = sub_DllBattle_00058C4C(setup, id);
    u8* list = setup->f_DllBattle_0005070C(5);
    u32 i = 0;
    u32 n = i;
    for (; i < 5; i++) {
        if (mon->f_DllBattle_00078818(data_DllBattle_000DCDF2[i], 1)) {
            list[n] = data_DllBattle_000DCDF2[i];
            n++;
        }
    }
    if (n != 0) {
        u8 pick = list[sub_DllBattle_000506F8(n)];
        u32 who = id;
        if (sub_DllBattle_00071668(2) == who) {
            Btl_Cmd* c = (Btl_Cmd*)sub_DllBattle_0006FCC0(setup, 0xd, who);
            c->m_17 = 2;
            c->m_04 = pick;
            c->m_0c = who;
            c->m_16 = 1;
            sub_DllBattle_0006D88C(setup, c);
        }
    }
}
