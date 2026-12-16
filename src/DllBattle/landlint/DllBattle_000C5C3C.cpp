//! DllBattle:0x000C5C3C sub_DllBattle_000C5C3C
#include "types.h"

extern "C" s32 sub_DllBattle_0004FD94(s32 id);
extern "C" s32 sub_DllBattle_000655BC(s32 a, s32 b);
extern "C" void sub_DllBattle_0006B618(s32 a, s32 b);
extern "C" s32 sub_DllBattle_00071668(s32 index);

extern "C" void sub_DllBattle_000C5C3C(s32 arg0, s32 arg1)
{
    if ((sub_DllBattle_0004FD94(arg1) == 7) && (sub_DllBattle_00071668(0x15) == 2) && (sub_DllBattle_000655BC((u8)sub_DllBattle_00071668(0x16), 2) == 8)) {
        sub_DllBattle_0006B618(0x39, 7);
    }
}
