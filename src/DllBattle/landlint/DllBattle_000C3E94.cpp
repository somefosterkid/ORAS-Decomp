//! DllBattle:0x000C3E94 sub_DllBattle_000C3E94
#include "types.h"
#include "DllBattle/Unk_BtlMonCtx.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"





extern "C" void sub_DllBattle_000C3E94(Btl_Rec38 *arg0, void * arg1, s32 arg2) {
    s32 var_r6;
    u8 *temp_r0;

    if (sub_DllBattle_00071668(3) == arg2) {
        if (((arg0->GetM38() - 0x200) - 0x29) == 0) {
            var_r6 = 0x362;
        } else {
            var_r6 = 0x365;
        }
        temp_r0 = sub_DllBattle_0006FCC0(arg1, 3, arg2);
        sub_DllBattle_00051210(temp_r0 + 4, 2, var_r6);
        sub_DllBattle_000511D8(temp_r0 + 4, arg2);
        sub_DllBattle_0006D88C(arg1, temp_r0);
    }
}
