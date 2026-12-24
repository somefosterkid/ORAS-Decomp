//! 0x00201FB8 sub_main_00201FB8
#include "types.h"

extern "C" s32 sub_main_00201D9C(s32 year, s32 month, s32 day);

extern "C" s32 sub_main_00201FB8(s32 year, s32 month, s32 day, s32 hour, s32 minute, s32 second, s32 msec) {
    if (sub_main_00201D9C(year, month, day) != 0 && hour >= 0 && hour < 24 && minute >= 0 && minute < 60 && second >= 0 && second < 60 && msec >= 0 && msec < 1000) {
        return 1;
    }
    return 0;
}
