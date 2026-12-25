//! 0x004AA358 sub_main_004AA358
#include "main/Unk_main_CalendarTime.h"

// the same time with one calendar field replaced
//! 0x004AA358 sub_main_004AA358
extern "C" Unk_main_CalendarTime sub_main_004AA358(const Unk_main_CalendarTime &t, s32 year)
{
    s32 year_c = year;
    s32 year_c6;
    s32 month;
    s32 day;
    const Unk_main_CalendarTime & t_t59 = t;
    sub_main_001462AC(0, &month, &day, t_t59.GetDayCount());
    year_c6 = year_c;
    return sub_main_001335C4(year_c6, month, day, t.GetHour(), t.GetMinute(), t.GetSecond(), t.GetMilliSecond());
}
