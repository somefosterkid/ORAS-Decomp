//! DllBattle:0x000C5C3C sub_DllBattle_000C5C3C
#include "types.h"

extern "C" s32 sub_DllBattle_0004FD94(...);
extern "C" s32 sub_DllBattle_000655BC(...);
extern "C" s32 sub_DllBattle_0006B618(...);
extern "C" s32 sub_DllBattle_00071668(...);

extern "C" void sub_DllBattle_000C5C3C(s32 arg0, s32 arg1)
{
    if ((sub_DllBattle_0004FD94(arg1) == 7) && (sub_DllBattle_00071668(0x15) == 2) && (sub_DllBattle_000655BC((u8)sub_DllBattle_00071668(0x16), 2) == 8)) {
        sub_DllBattle_0006B618(0x39, 7);
    }
}
