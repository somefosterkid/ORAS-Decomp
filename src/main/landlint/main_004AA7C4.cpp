//! 0x004AA7C4 sub_main_004AA7C4
#include "main/Unk_main_CalendarTime.h"

extern "C" Unk_main_CalendarTime sub_main_004AA7C4(const Unk_main_CalendarTime &t, s32 value)
{
    return t + Unk_main_CalendarSpan::FromSeconds(value - t.GetSecond());
}
