//@flags: O2
//! 0x00403330 sub_main_00403330
#include "types.h"
#include "main/sub_main_0014EA9C.h"
static __forceinline bool IsInvalid(u32 v) { u32 high = v >> 24; if (v == 0xffffffff || high == 0xff) return true; return false; }
extern "C" u32 sub_main_00403330(u32 value)
{
    if (IsInvalid(value)) { sub_main_0014EA9C(0, 0, 0); return 0; }
    return (value << 15) >> 27;
}
