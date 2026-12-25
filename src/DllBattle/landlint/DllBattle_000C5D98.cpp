//! DllBattle:0x000C5D98 sub_DllBattle_000C5D98
#include "types.h"

extern "C" u8 sub_DllBattle_0007CA20(const void *);

extern "C" s32 sub_DllBattle_00086870(u8, int);

extern "C" void sub_DllBattle_000C5D98(u8 *arg0) {
    sub_DllBattle_00086870(sub_DllBattle_0007CA20(arg0), 4);
}
