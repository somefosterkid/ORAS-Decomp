//! 0x00160908 sub_main_00160908
#include "main/Unk_main_CalendarTime.h"

// builds a time from its calendar parts into *self
extern "C" Unk_main_CalendarTime *sub_main_00160908(Unk_main_CalendarTime *self, s32 year, s32 month, s32 day, s32 hour, s32 minute, s32 second, s32 milliSecond)
{
    self->m_ms = sub_main_001335C4(year, month, day, hour, minute, second, milliSecond).m_ms;
    return self;
}
