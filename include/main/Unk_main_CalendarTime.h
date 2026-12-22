#ifndef UNK_MAIN_CALENDARTIME_H
#define UNK_MAIN_CALENDARTIME_H

#include "types.h"

struct Unk_main_CalendarTime;

// days since the epoch -> calendar date; unused outputs are null
extern "C" void sub_main_001462AC(s32 *year, s32 *month, s32 *day, s32 days);
extern "C" s32 sub_main_0013EA50(const Unk_main_CalendarTime *t);   // minute
extern "C" s32 sub_main_0013EAC0(const Unk_main_CalendarTime *t);   // second

// A point in time: milliseconds relative to 2000-01-01
struct Unk_main_CalendarTime {
    s64 m_ms;

    s64 GetAbsoluteMs() const { return m_ms + 0x395F7CFC8400LL; }
    s32 GetDayCount() const { return (s32)(GetAbsoluteMs() / 86400000 - 730119); }
    s32 GetMsOfDay() const { return (s32)(GetAbsoluteMs() % 86400000); }
    s32 GetHour() const { return GetMsOfDay() / 3600000 % 24; }
    s32 GetMinute() const { return sub_main_0013EA50(this); }
    s32 GetSecond() const { return sub_main_0013EAC0(this); }
    s32 GetMilliSecond() const { return GetMsOfDay() % 1000; }
};

// builds a time from its calendar parts
extern "C" Unk_main_CalendarTime sub_main_001335C4(s32 year, s32 month, s32 day, s32 hour, s32 minute, s32 second, s32 milliSecond);

#endif
