//! DllContest:0x0000EAE0 sub_DllContest_0000EAE0
#include "types.h"
#include "DllContest/Unk_DllContestVtable_00015130.h"
#include "DllContest/sub_DllContest_000005B8.h"

extern "C" s32 sub_DllContest_0000EAE0(Unk_DllContestVtable_00015130* viewer, s32 value, s32 value2) {
    s32 result;
    switch (value) {
    case 0x14:
        if ((u32)(value2 - 0x14) <= 0x15U) {
            return 1;
        }
        return 0;
    case 0x15:
        if ((u32)(value2 - 0x14) <= 0x15U) {
            return 0;
        }
        return 1;
    case 0x16:
        if ((u32)(value2 - 0x14) <= 0x15U) {
            return 0;
        }
        return 1;
    case 0x17:
        if ((u32)(value2 - 0x14) <= 0x15U) {
            return 1;
        }
        return 0;
    case 0x18:
        return 0;
    case 0x19:
        if ((u32)(value2 - 0x14) <= 0x15U) {
            return 1;
        }
        return 0;
    case 0x1A:
        if ((u32)(value2 - 0x14) <= 0x15U) {
            return 0;
        }
        return 1;
    case 0x1B:
        return 0;
    case 0x32:
        if (viewer->vf96() != 0) {
            return 0;
        }
        return 1;
    case 0x33:
        result = viewer->vf96();
        if (result != 1) {
            return 0;
        }
        return result;
    case 0x34:
        if (viewer->vf96() == 2) {
            return 1;
        }
        return 0;
    case 0x35:
        if (viewer->vf96() == 3) {
            return 1;
        }
        return 0;
    case 0x36:
        if (viewer->vf96() == 4) {
            return 1;
        }
        return 0;
    case 0x37:
        result = viewer->vf96();
        if (result == 0) {
            return result;
        }
        return 1;
    case 0x38:
        if (viewer->vf96() != 1) {
            return 1;
        }
        return 0;
    case 0x39:
        if (viewer->vf96() != 2) {
            return 1;
        }
        return 0;
    case 0x3A:
        if (viewer->vf96() != 3) {
            return 1;
        }
        return 0;
    case 0x3B:
        if (viewer->vf96() == 4) {
            return 0;
        }
        return 1;
    default:
        return sub_DllContest_000005B8(viewer, value, value2);
    }
}
