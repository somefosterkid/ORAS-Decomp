#include "types.h"

// More battle hook helpers keyed on the f_DllBattle_00071668 key/value store.
// (BFBA4, CBBC0, C8618, CBA34, B37B0, C1130, B3EE0, BCD90 are the same shape but the
// saved-argument registers come out swapped: left unmatched.)
u32 f_DllBattle_00071668(u8 key);
void f_DllBattle_00050DC0(u32 key, u32 val);
bool f_DllBattle_000504E4(u32 a, u8 b);
void f_DllBattle_00051108(u32 a);
u32 f_DllBattle_0004FD94(u32 a);

//! DllBattle:0x000C020C f_DllBattle_000C020C
void f_DllBattle_000C020C(u32 a, u32 b, u32 c, u32* d)
{
    if (f_DllBattle_00071668(2) == c && *d == 2) f_DllBattle_00051108(a);
}

//! DllBattle:0x000C81B0 f_DllBattle_000C81B0
void f_DllBattle_000C81B0(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(2) == c && f_DllBattle_0004FD94(b) == 4) f_DllBattle_00050DC0(0x36, 0x2000);
}

//! DllBattle:0x000C9FBC f_DllBattle_000C9FBC
void f_DllBattle_000C9FBC(u32 a, u32 b, u32 c)
{
    u8 k = f_DllBattle_00071668(4);
    if (k != c && f_DllBattle_000504E4(c, k)) f_DllBattle_00050DC0(0x36, 0xC00);
}
