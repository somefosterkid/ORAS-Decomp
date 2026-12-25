//@flags: O2
//! DllBattle:0x00077808 sub_DllBattle_00077808
#include "types.h"
static inline u32 GetId(u32 code)
{
    u32 type = code & 7;
    u32 id = (code << 7) >> 16;
    if (type == 1 || type == 3) return id;
    if (type == 4) return (code << 1) >> 16;
    if (type == 2) return id;
    return 0;
}
extern "C" u32 sub_DllBattle_00077808(u32 code)
{
    return GetId(code);
}
