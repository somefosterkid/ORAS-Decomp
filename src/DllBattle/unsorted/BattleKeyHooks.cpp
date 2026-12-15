#include "types.h"

// Battle hook helpers keyed on the f_DllBattle_00071668 key/value store.
u32 f_DllBattle_00071668(u8 key);
void f_DllBattle_0006B618(u32 key, u32 val);
void f_DllBattle_00050DC0(u32 key, u32 val);
bool f_DllBattle_000504E4(u32 a, u8 b);

//! DllBattle:0x000C6924 f_DllBattle_000C6924
void f_DllBattle_000C6924(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(3) == c && f_DllBattle_00071668(0x46) != 0) f_DllBattle_00050DC0(0x36, 0x1800);
}

//! DllBattle:0x000C6D40 f_DllBattle_000C6D40
void f_DllBattle_000C6D40(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(3) == c && (u8)f_DllBattle_00071668(0x26) == 0) f_DllBattle_0006B618(0x27, 10);
}

//! DllBattle:0x000C6EC4 f_DllBattle_000C6EC4
void f_DllBattle_000C6EC4(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(4) == c && f_DllBattle_00071668(0x1B) == 1) f_DllBattle_00050DC0(0x36, 0x2000);
}

//! DllBattle:0x000C8C9C f_DllBattle_000C8C9C
void f_DllBattle_000C8C9C(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(3) == c && f_DllBattle_00071668(0x15) == 7) f_DllBattle_0006B618(0x4C, 1);
}

//! DllBattle:0x000C99B0 f_DllBattle_000C99B0
void f_DllBattle_000C99B0(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(3) == c && f_DllBattle_00071668(0x31) <= 0x3C) f_DllBattle_00050DC0(0x32, 0x1800);
}

//! DllBattle:0x000AF528 f_DllBattle_000AF528
void f_DllBattle_000AF528(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(3) == c) f_DllBattle_0006B618(0x2D, (u8)(f_DllBattle_00071668(0x2D) + 1));
}

//! DllBattle:0x000C79B0 f_DllBattle_000C79B0
void f_DllBattle_000C79B0(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_000504E4(c, (u8)f_DllBattle_00071668(3))) f_DllBattle_00050DC0(0x36, 0x119A);
}
