//~ 0x004AA5B8 sub_main_004AA5B8
#include "types.h"
#include "main/Unk_main_CalendarTime.h"
#include "main/Unk_main_LDivMod.h"
#include "Unk_SaveLog1C2B8.h"

extern "C" Unk_DateTimeParameters sub_main_004AA5B8(const Unk_main_CalendarTime &t)
{
    Unk_main_LDivMod split = sub_main_00132128(t.GetAbsoluteMs(), 86400000);
    s32 ms = (s32)split.m_rem;
    s32 year;
    s32 month;
    s32 day;
    sub_main_001462AC(&year, &month, &day, ((s32)(split.m_quot - 730119)));
    Unk_DateTimeParameters r;
    r.year = year;
    r.month = month;
    r.day = day;
    r.week = ((((s32)(split.m_quot - 730119)) + 6) % 7 + 7) % 7;
    r.hour = ms / 3600000;
    r.minute = ms / 60000 % 60;
    r.second = ms / 1000 % 60;
    r.millisecond = ms % 1000;
    return r;
}
