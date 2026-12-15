#include "DllBattle/Unk_DllBattle_Unit517D0.h"

// Battle hook helpers keyed on the f_DllBattle_00071668 key/value store.
u32 f_DllBattle_00071668(u8 key);
void f_DllBattle_0006B618(u32 key, u32 val);
Unk_DllBattle_FlagTable* f_DllBattle_00058C4C(u32 a, u32 b);
bool f_DllBattle_00050754(Unk_DllBattle_FlagTable* t, u32 i);
bool f_DllBattle_0005BCEC(Unk_DllBattle_FlagTable* t, u32 i);

//! DllBattle:0x000BA164 f_DllBattle_000BA164
void f_DllBattle_000BA164(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(3) == c && f_DllBattle_00071668(0x22) == 3) f_DllBattle_0006B618(0x43, 0);
}

//! DllBattle:0x000B87EC f_DllBattle_000B87EC
void f_DllBattle_000B87EC(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(3) == c && f_DllBattle_00050754(f_DllBattle_00058C4C(b, (u8)f_DllBattle_00071668(4)), 2))
        f_DllBattle_0006B618(0x31, f_DllBattle_00071668(0x31) * 2);
}

//! DllBattle:0x000B7C74 f_DllBattle_000B7C74
void f_DllBattle_000B7C74(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(3) == c && f_DllBattle_0005BCEC(f_DllBattle_00058C4C(b, (u8)f_DllBattle_00071668(4)), 1))
        f_DllBattle_0006B618(0x31, f_DllBattle_00071668(0x31) * 2);
}

//! DllBattle:0x000BD870 f_DllBattle_000BD870
void f_DllBattle_000BD870(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(3) == c && f_DllBattle_00050754(f_DllBattle_00058C4C(b, (u8)f_DllBattle_00071668(4)), 1))
        f_DllBattle_0006B618(0x31, f_DllBattle_00071668(0x31) * 2);
}

//! DllBattle:0x000C02D0 f_DllBattle_000C02D0
void f_DllBattle_000C02D0(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(3) == c && f_DllBattle_0005BCEC(f_DllBattle_00058C4C(b, (u8)f_DllBattle_00071668(4)), 2))
        f_DllBattle_0006B618(0x31, f_DllBattle_00071668(0x31) * 2);
}
