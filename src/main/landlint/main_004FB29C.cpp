//! 0x004FB29C sub_main_004FB29C
#include "types.h"
extern u8 data_0062F728;
static __forceinline bool IsLittle()
{
    u16 value = 0xFEFF;
    const u8 *bytes = (const u8 *)&value;
    if (bytes[0] == 0xFF) return true;
    if (bytes[0] == 0xFE && bytes[1] == 0xFF) return false;
    return true;
}
extern "C" void sub_main_004FB29C(void) {
    data_0062F728 = IsLittle();
}
