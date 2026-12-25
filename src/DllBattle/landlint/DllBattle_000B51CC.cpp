//! DllBattle:0x000B51CC sub_DllBattle_000B51CC
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

extern "C" s32 sub_DllBattle_0004FF0C(s32, int);
extern "C" s32 sub_DllBattle_00051108(s32);
extern "C" s32 sub_DllBattle_000512AC(s32);
extern "C" s32 sub_DllBattle_000512FC(int, u8);

//! DllBattle:0x000B51CC sub_DllBattle_000B51CC
extern "C" void sub_DllBattle_000B51CC(Unk_DllBattle_PokeParam *arg0) {
    int temp_r5;
    s32 var_r4;

    var_r4 = sub_DllBattle_000512FC(5, arg0->GetM19());
    if (var_r4 != 0) {
        do {
            temp_r5 = sub_DllBattle_000512AC(var_r4);
            if (sub_DllBattle_0004FF0C(var_r4, 6) == 0) {
                sub_DllBattle_00051108(var_r4);
            }
            var_r4 = temp_r5;
        } while (var_r4 != 0);
    }
}
