#include "DllBattle/Unk_DllBattle_Unit517D0.h"

// Battle hook helpers: the actor given by key 4 is tested, then a key is set or a message queued.
u32 f_DllBattle_00071668(u8 key);
void f_DllBattle_0006B618(u32 key, u32 val);
void f_DllBattle_00050DC0(u32 key, u32 val);
Unk_DllBattle_FlagTable* f_DllBattle_00058C4C(u32 a, u32 b);
bool f_DllBattle_00050988(Unk_DllBattle_FlagTable* t, u32 i);
bool f_DllBattle_00075DB4(Unk_DllBattle_FlagTable* t, u32 i);
bool f_DllBattle_0005BCEC(Unk_DllBattle_FlagTable* t, u32 i);

//! DllBattle:0x000B915C f_DllBattle_000B915C
void f_DllBattle_000B915C(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(3) == c && !f_DllBattle_0005BCEC(f_DllBattle_00058C4C(b, (u8)f_DllBattle_00071668(4)), 2))
        f_DllBattle_0006B618(0x41, 1);
}

//! DllBattle:0x000B9E58 f_DllBattle_000B9E58
void f_DllBattle_000B9E58(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(3) == c && f_DllBattle_00050988(f_DllBattle_00058C4C(b, (u8)f_DllBattle_00071668(4)), 4))
        f_DllBattle_00050DC0(0x36, 0x2000);
}

//! DllBattle:0x000BDCDC f_DllBattle_000BDCDC
void f_DllBattle_000BDCDC(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(3) == c && f_DllBattle_00050988(f_DllBattle_00058C4C(b, (u8)f_DllBattle_00071668(4)), 4))
        f_DllBattle_00050DC0(0x36, 0x2000);
}

//! DllBattle:0x000BA1A0 f_DllBattle_000BA1A0
void f_DllBattle_000BA1A0(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(3) == c && !f_DllBattle_00075DB4(f_DllBattle_00058C4C(b, (u8)f_DllBattle_00071668(4)), 0xB))
        f_DllBattle_0006B618(0x20, 0);
}

//! DllBattle:0x000BA620 f_DllBattle_000BA620
void f_DllBattle_000BA620(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(3) == c && !f_DllBattle_0005BCEC(f_DllBattle_00058C4C(b, (u8)f_DllBattle_00071668(4)), 5))
        f_DllBattle_0006B618(0x20, 0);
}

//! DllBattle:0x000BC888 f_DllBattle_000BC888
void f_DllBattle_000BC888(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(3) == c && f_DllBattle_0005BCEC(f_DllBattle_00058C4C(b, (u8)f_DllBattle_00071668(4)), 5))
        f_DllBattle_00050DC0(0x32, 0x2000);
}

// BD014 (same shape, saved registers swapped) left unmatched.
