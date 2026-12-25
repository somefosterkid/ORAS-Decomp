//@flags: fpreg
//! DllBattle:0x0006D63C sub_DllBattle_0006D63C
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_DllBattle_6D63C.h"
#include "DllBattle/sub_DllBattle_00050EFC.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "proto/sub_DllBattle_0007A8BC.h"
extern "C" s32 sub_DllBattle_0006D63C(Unk_DllBattle_PokeParam *param_1)
{
    u16 id = sub_DllBattle_0007A934(param_1, 0x10);
    u32 i = 0;
    u32 uStack_1c;
    do {
        if (data_000DF324[i].id == id) {
            Unk_DllBattle_PokeParam *a_29 = param_1;
            u16 uVar4 = (u16)sub_DllBattle_0007A8BC(a_29, 0xc);
            u8 uVar1 = param_1->GetM19();
            s32 uVar5 = data_000DF324[i].fn(&uStack_1c);
            u32 hi = uStack_1c >> 16;
            u32 lo = uStack_1c & 0xffff;
            uStack_1c = lo;
            if (hi == 0) {
                hi = 5;
            }
            u32 ha = hi & 0xff;
            return sub_DllBattle_00050EFC(4, id, ha, uVar4, uVar1, uVar5, uStack_1c);
        }
        i = i + 1;
    } while (i < 0xb9);
    return 0;
}
