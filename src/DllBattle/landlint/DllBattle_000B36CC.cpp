//! DllBattle:0x000B36CC sub_DllBattle_000B36CC
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "proto/sub_DllBattle_000501B4.h"
#include "DllBattle/sub_DllBattle_00050160.h"
#include "DllBattle/sub_DllBattle_00056714.h"
#include "DllBattle/sub_DllBattle_000508A8.h"
#include "DllBattle/sub_DllBattle_00050884.h"

extern "C" void sub_DllBattle_000B36CC(Unk_000508A8 *param_1, Unk_DllBattle_BtlSetup *param_2, u32 param_3) {
    u32 uVar2;
    Unk_DllBattle_PokeParam *a0;
    u32 uVar3;
    uVar2 = sub_DllBattle_00071668(2);
    u32 uVar1;
    if (uVar2 == param_3) {
        Unk_DllBattle_BtlSetup *param_2_t56 = param_2;
        a0 = sub_DllBattle_00058C4C(param_2_t56, param_3);
        uVar1 = sub_DllBattle_000501B4(a0);
        uVar3 = sub_DllBattle_00050160(a0, uVar1);
        if ((uVar3 != 4) && (uVar3 = sub_DllBattle_00056714(a0, uVar3), uVar3 == 0)) {
            sub_DllBattle_000508A8(param_1);
            u32 a_63 = param_3;
            sub_DllBattle_00050884(param_2, 0, a_63);
            return;
        }
    }
    return;
}
