//! 0x004AA830 sub_main_004AA830
#include "main/Unk_main_CalendarTime.h"

extern "C" Unk_main_CalendarTime sub_main_004AA830(const Unk_main_CalendarTime &t, s32 value)
{
    return t + Unk_main_CalendarSpan::FromMilliSeconds(value - t.GetMilliSecond());
}
