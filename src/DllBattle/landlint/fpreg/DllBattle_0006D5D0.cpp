//@flags: fpreg
//! DllBattle:0x0006D5D0 sub_DllBattle_0006D5D0
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "proto/sub_DllBattle_0006D63C.h"

extern "C" s32 sub_DllBattle_00051108(s32);
extern "C" s32 sub_DllBattle_000512FC(int, u8);

extern "C" void sub_DllBattle_0006D5D0(Unk_DllBattle_PokeParam *arg0, Unk_DllBattle_PokeParam *arg1) {
    u8 id0 = arg0->GetM19();
    u8 id1 = arg1->GetM19();
    s32 rec0 = sub_DllBattle_000512FC(4, id0);
    s32 rec1 = sub_DllBattle_000512FC(4, id1);
    if (rec0 != 0) {
        sub_DllBattle_00051108(rec0);
    }
    if (rec1 != 0) {
        sub_DllBattle_00051108(rec1);
    }
    sub_DllBattle_0006D63C(arg0);
    sub_DllBattle_0006D63C(arg1);
}
