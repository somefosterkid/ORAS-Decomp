//@flags: fpreg
//! DllBattle:0x000B4A28 sub_DllBattle_000B4A28
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_0004FF6C.h"
#include "DllBattle/sub_DllBattle_0006B98C.h"
#include "DllBattle/sub_DllBattle_0004FF5C.h"
#include "proto/sub_DllBattle_000509B4.h"
#include "proto/sub_DllBattle_0004FF3C.h"
#include "DllBattle/sub_DllBattle_000508A8.h"
#include "DllBattle/sub_DllBattle_00050884.h"

extern "C" void sub_DllBattle_000B4A28(Unk_000508A8 *arg0, Unk_DllBattle_BtlSetup *arg1, s32 arg2) {
    u32 temp_r0;
    u32 var_r4;
    temp_r0 = sub_DllBattle_00071668(5U);
    var_r4 = 0;
    while (var_r4 < temp_r0) {
        if (!(!(sub_DllBattle_00071668((u8) (var_r4 + 6)) == arg2))) {
            if ((sub_DllBattle_00071668(0x4EU) == 0) && (sub_DllBattle_0004FF6C(arg1, arg2) == 0) && (sub_DllBattle_0006B98C(arg1) == 0) && (sub_DllBattle_0004FF5C(arg1) == 0) && (sub_DllBattle_000509B4(arg1, arg2) != 0) && (sub_DllBattle_0004FF3C(arg1) != 0)) {
                sub_DllBattle_000508A8(arg0);
                sub_DllBattle_00050884(arg1, 0, arg2);
            }
            break;
        } else {
            var_r4 += 1;
            if (temp_r0 > var_r4) {
            } else {
                break;
            }
        }
    }
}
