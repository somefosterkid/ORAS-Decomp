//! 0x004AA168 sub_main_004AA168
#include "main/Unk_main_CalendarTime.h"

// the same time with one calendar field replaced
extern "C" Unk_main_CalendarTime sub_main_004AA168(const Unk_main_CalendarTime &t, s32 day)
{
    s32 year;
    s32 month;
    sub_main_001462AC(&year, &month, 0, t.GetDayCount());
    return sub_main_001335C4(year, month, day, t.GetHour(), t.GetMinute(), t.GetSecond(), t.GetMilliSecond());
}
