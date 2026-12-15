#include "DllBattle/Unk_DllBattle_Unit517D0.h"

// More actor-test battle hooks (same shape as BattleKeyHooks5.cpp).
u32 f_DllBattle_00071668(u8 key);
void f_DllBattle_0006B618(u32 key, u32 val);
void f_DllBattle_00050DC0(u32 key, u32 val);
Unk_DllBattle_FlagTable* f_DllBattle_00058C4C(u32 a, u32 b);
bool f_DllBattle_00050988(Unk_DllBattle_FlagTable* t, u32 i);
bool f_DllBattle_00075DB4(Unk_DllBattle_FlagTable* t, u32 i);
bool f_DllBattle_0005BCEC(Unk_DllBattle_FlagTable* t, u32 i);

//! DllBattle:0x000BDF0C f_DllBattle_000BDF0C
void f_DllBattle_000BDF0C(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(3) == c && !f_DllBattle_0005BCEC(f_DllBattle_00058C4C(b, (u8)f_DllBattle_00071668(4)), 2))
        f_DllBattle_0006B618(0x41, 1);
}

//! DllBattle:0x000BF028 f_DllBattle_000BF028
void f_DllBattle_000BF028(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(3) == c && f_DllBattle_00050988(f_DllBattle_00058C4C(b, (u8)f_DllBattle_00071668(4)), 5))
        f_DllBattle_00050DC0(0x36, 0x2000);
}

//! DllBattle:0x000C2BF4 f_DllBattle_000C2BF4
void f_DllBattle_000C2BF4(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(3) == c && f_DllBattle_00075DB4(f_DllBattle_00058C4C(b, (u8)f_DllBattle_00071668(4)), 2))
        f_DllBattle_0006B618(0x41, 1);
}

//! DllBattle:0x000C36D4 f_DllBattle_000C36D4
void f_DllBattle_000C36D4(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(3) == c && f_DllBattle_00050988(f_DllBattle_00058C4C(b, (u8)f_DllBattle_00071668(4)), 8))
        f_DllBattle_00050DC0(0x36, 0x2000);
}

//! DllBattle:0x000C3884 f_DllBattle_000C3884
void f_DllBattle_000C3884(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(3) == c && f_DllBattle_00075DB4(f_DllBattle_00058C4C(b, (u8)f_DllBattle_00071668(4)), 7))
        f_DllBattle_0006B618(0x41, 1);
}

//! DllBattle:0x000C473C f_DllBattle_000C473C
void f_DllBattle_000C473C(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(3) == c && f_DllBattle_00050988(f_DllBattle_00058C4C(b, (u8)f_DllBattle_00071668(4)), 8))
        f_DllBattle_0006B618(0x53, 1);
}
