//! 0x004AA758 sub_main_004AA758
#include "main/Unk_main_CalendarTime.h"

extern "C" Unk_main_CalendarTime sub_main_004AA758(const Unk_main_CalendarTime &t, s32 value)
{
    return t + Unk_main_CalendarSpan::FromMinutes(value - t.GetMinute());
}
