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

extern "C" void sub_DllBattle_000B4A28(Unk_000508A8 *object, Unk_DllBattle_BtlSetup *flow, s32 value) {
    u32 count;
    u32 count2;
    count = sub_DllBattle_00071668(5U);
    count2 = 0;
    while (count2 < count) {
        if (!(!(sub_DllBattle_00071668((u8) (count2 + 6)) == value))) {
            if ((sub_DllBattle_00071668(0x4EU) == 0) && (sub_DllBattle_0004FF6C(flow, value) == 0) && (sub_DllBattle_0006B98C(flow) == 0) && (sub_DllBattle_0004FF5C(flow) == 0) && (sub_DllBattle_000509B4(flow, value) != 0) && (sub_DllBattle_0004FF3C(flow) != 0)) {
                sub_DllBattle_000508A8(object);
                sub_DllBattle_00050884(flow, 0, value);
            }
            break;
        } else {
            count2 += 1;
            if (count > count2) {
            } else {
                break;
            }
        }
    }
}
