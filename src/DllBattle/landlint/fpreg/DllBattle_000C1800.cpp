//@flags: fpreg
//! DllBattle:0x000C1800 sub_DllBattle_000C1800
#include "DllBattle/BtlRewardCalc.h"
#include "DllBattle/sub_DllBattle_0004F878.h"
#include "DllBattle/sub_DllBattle_0007FE24.h"
#include "DllBattle/sub_DllBattle_00061A04.h"
#include "DllBattle/sub_DllBattle_0005A35C.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_0007A934.h"

static inline Unk_DllBattle_PokeParam *FindMember(void *self, u32 id, u8 skip) {
    Unk_00061A04_0007C71C *party = sub_DllBattle_0004F878(self, id);
    u32 n = sub_DllBattle_0007FE24(party);
    if (n > skip) {
        for (u32 i = 0; i < n; i++) {
            Unk_DllBattle_PokeParam *p = sub_DllBattle_00061A04(party, (u8)i);
            if (p->GetM19() == id || (sub_DllBattle_0005A35C(p) != 0 && sub_DllBattle_0007399C(p) == 0)) {
                if (skip == 0) {
                    return p;
                }
                skip--;
            }
        }
    }
    return 0;
}

extern "C" void sub_DllBattle_000C1800(s32 arg0, void *arg1, u32 arg2, u32 *arg3) {
    if (sub_DllBattle_00071668(3) == arg2) {
        Unk_DllBattle_PokeParam *p = FindMember(arg1, arg2, (*arg3));
        if (p == 0) {
            p = sub_DllBattle_00058C4C(arg1, arg2);
        }
        *arg3 += 1;
        if (*arg3 >= 6) {
            *arg3 = 0;
        }
        sub_DllBattle_0006B618(0x31, sub_DllBattle_0007A934(p, 0x14) / 10 + 5);
    }
}
