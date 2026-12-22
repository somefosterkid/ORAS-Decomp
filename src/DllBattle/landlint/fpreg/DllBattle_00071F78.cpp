//@flags: fpreg
//! DllBattle:0x00071F78 sub_DllBattle_00071F78
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include <stdarg.h>
extern const u8 data_DllBattle_000DB57C[];
extern s32 data_DllBattle_0000F4F4[];
#include "BattleTeamLink.h"
extern "C" void sub_DllBattle_00051B30(void *, u8, u32, s32 *);
extern "C" void sub_DllBattle_00071F78(void *self, u8 kind, ...)
{
    if (kind < 0x6d) {
        u32 info = data_DllBattle_000DB57C[kind];
        u32 count = info & 0xf;
        if (count > 0x10)
            sub_DllBattle_000003A8(0, 0, 0);
        va_list ap;
        va_start(ap, kind);
        for (u32 i = 0; i < count; i++)
            data_DllBattle_0000F4F4[i] = va_arg(ap, s32);
        va_end(ap);
        sub_DllBattle_00051B30(self, kind, info, data_DllBattle_0000F4F4);
    } else {
        sub_DllBattle_000003A8(0, 0, 0);
    }
}
