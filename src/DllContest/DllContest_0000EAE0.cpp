//! DllContest:0x0000EAE0 sub_DllContest_0000EAE0
#include "types.h"
#include "DllContest/Unk_DllContestVtable_00015130.h"
#include "DllContest/sub_DllContest_000005B8.h"

extern "C" s32 sub_DllContest_0000EAE0(Unk_DllContestVtable_00015130* arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    switch (arg1) {
    case 0x14:
        if ((u32)(arg2 - 0x14) <= 0x15U) {
            return 1;
        }
        return 0;
    case 0x15:
        if ((u32)(arg2 - 0x14) <= 0x15U) {
            return 0;
        }
        return 1;
    case 0x16:
        if ((u32)(arg2 - 0x14) <= 0x15U) {
            return 0;
        }
        return 1;
    case 0x17:
        if ((u32)(arg2 - 0x14) <= 0x15U) {
            return 1;
        }
        return 0;
    case 0x18:
        return 0;
    case 0x19:
        if ((u32)(arg2 - 0x14) <= 0x15U) {
            return 1;
        }
        return 0;
    case 0x1A:
        if ((u32)(arg2 - 0x14) <= 0x15U) {
            return 0;
        }
        return 1;
    case 0x1B:
        return 0;
    case 0x32:
        if (arg0->vf96() != 0) {
            return 0;
        }
        return 1;
    case 0x33:
        var_r0 = arg0->vf96();
        if (var_r0 != 1) {
            return 0;
        }
        return var_r0;
    case 0x34:
        if (arg0->vf96() == 2) {
            return 1;
        }
        return 0;
    case 0x35:
        if (arg0->vf96() == 3) {
            return 1;
        }
        return 0;
    case 0x36:
        if (arg0->vf96() == 4) {
            return 1;
        }
        return 0;
    case 0x37:
        var_r0 = arg0->vf96();
        if (var_r0 == 0) {
            return var_r0;
        }
        return 1;
    case 0x38:
        if (arg0->vf96() != 1) {
            return 1;
        }
        return 0;
    case 0x39:
        if (arg0->vf96() != 2) {
            return 1;
        }
        return 0;
    case 0x3A:
        if (arg0->vf96() != 3) {
            return 1;
        }
        return 0;
    case 0x3B:
        if (arg0->vf96() == 4) {
            return 0;
        }
        return 1;
    default:
        return sub_DllContest_000005B8(arg0, arg1, arg2);
    }
}
