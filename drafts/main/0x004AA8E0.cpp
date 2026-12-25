//! 0x004AA8E0 sub_main_004AA8E0
#include "main/Unk_main_CalendarTime.h"

extern "C" u8 sub_main_004AA8E0(const Unk_main_CalendarTime *t)
{
    return (u8)(((t->GetDayCount() + 6) % 7 + 7) % 7);
}
