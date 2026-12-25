//@flags: fpreg
//! 0x004E5C74 sub_main_004E5C74
#include "types.h"

extern "C" void sub_main_001462AC(s32 *year, s32 *month, s32 *day, s32 days);

//! 0x004E5C74 sub_main_004E5C74
extern "C" void sub_main_004E5C74(const s64 *time, s32 *year, s32 *month, s32 *day, s32 *hour, s32 *minute, s32 *second)
{
    s32 y, mo, d;
    s64 t = *time;
    if (t < 0)
        t -= 86400 - 1;
    s32* a_97 = &y;
    sub_main_001462AC(a_97, &mo, &d, t / 86400);
    s32 rem = *time - (s64)(s32)(*time / 86400) * 86400;
    if (*time < 0)
        rem = (rem + 86400LL) % 86400;
    s32 h = rem / 3600;
    rem -= h * 3600;
    s32 mi = rem / 60;
    s32 mi_t97 = mi;
    s32 mi_t97_t56 = mi_t97;
    s32 mi_t97_t36 = mi_t97_t56;
    s32 s = rem - mi_t97_t36 * 60;
    if (year)
        *year = y;
    if (month)
        *month = mo;
    if (day)
        *day = d;
    if (hour)
        *hour = h;
    if (minute)
        *minute = mi;
    if (second)
        *second = s;
}
