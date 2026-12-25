//@flags: fpreg
//! 0x003F0FB4 sub_main_003F0FB4
#include "types.h"
#include "main/Unk_sub_main_003F0FB4_Arg0.h"
#include "RemovedCall.h"
#include "Unk_Time64.h"
#include "main/sub_main_0012FBDC.h"
#include "proto/sub_main_001399F0.h"
#include "main/sub_main_0012FB7C.h"
#include "main/sub_main_00177288.h"
#include "main/sub_main_003A5DF8.h"
#include "main/sub_main_003A5CF0.h"
#include "main/sub_main_004649AC.h"
#include "main/sub_main_00431010.h"

static __forceinline u32 Step1(Unk_Time64 *now, s32 * &outDays, s32 * &outMinutes) {
    u32 nowDay = sub_main_0012FB7C(now);
    *outDays = 0;
    *outMinutes = 0;
    return nowDay;
}
extern "C" s32 sub_main_003F0FB4(Unk_sub_main_003F0FB4_Arg0 *self, Unk_Time64 *now, s32 *outDays, s32 *outMinutes) {
    s32 days;
    Unk_Time64 last;
    sub_main_001399F0(&last);
    sub_main_00177288(self, &last);
    sub_main_003A5DF8(&last, 0);
    sub_main_003A5CF0(&last, 0);
    s64 lastSeconds = sub_main_0012FBDC(&last);
    u32 lastDay = sub_main_0012FB7C(&last);
    s64 nowSeconds = sub_main_0012FBDC(now);
    u32 nowDay = Step1(now, outDays, outMinutes);
    if (nowSeconds < lastSeconds) {
        sub_main_004649AC(self, now);
        sub_main_00431010(self, nowDay);
        sub_removed(&last);
        return 0;
    }
    s64 minutes = (nowSeconds - lastSeconds) / 60;
    if (minutes > 2628000) {
        minutes = 2628000;
    }
    u32 lastDay_in = lastDay;  // needed for the match
    sub_main_004649AC(self, now);
    if (minutes > 0) {
        *outMinutes = (s32)minutes;
        days = nowDay - lastDay_in;
        if (days > 0) {
            *outDays = days;
            sub_main_00431010(self, nowDay);
        }
    }
    sub_removed(&last);
    return 1;
}
