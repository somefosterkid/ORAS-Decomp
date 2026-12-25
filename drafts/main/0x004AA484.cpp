//! 0x004AA484 sub_main_004AA484
#include "main/Unk_main_CalendarTime.h"

// the same time with one calendar field replaced
extern "C" Unk_main_CalendarTime sub_main_004AA484(const Unk_main_CalendarTime &t, s32 month)
{
    s32 year;
    s32 day;
    sub_main_001462AC(&year, 0, &day, t.GetDayCount());
    return sub_main_001335C4(year, month, day, t.GetHour(), t.GetMinute(), t.GetSecond(), t.GetMilliSecond());
}
