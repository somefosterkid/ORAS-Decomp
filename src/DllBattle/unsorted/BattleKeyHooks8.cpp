#include "DllBattle/Unk_DllBattle_Unit517D0.h"

// Battle hooks keyed on the f_DllBattle_00071668 key/value store.
u32 f_DllBattle_00071668(u8 key);
u32 f_DllBattle_0006B618(u32 key, u32 val);
void f_DllBattle_00050DC0(u32 key, u32 val);
Unk_DllBattle_PokeParam* f_DllBattle_00058C4C(u32 a, u32 b);
bool f_DllBattle_0005BCEC(Unk_DllBattle_PokeParam* t, u32 i);
u32 f_DllBattle_0007A934(Unk_DllBattle_PokeParam* t, u32 i);

//! DllBattle:0x000C9430 f_DllBattle_000C9430
void f_DllBattle_000C9430(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(3) == c && f_DllBattle_0005BCEC(f_DllBattle_00058C4C(b, c), 5) && f_DllBattle_00071668(0x1B) == 1)
        f_DllBattle_00050DC0(0x32, 0x1800);
}

//! DllBattle:0x000C984C f_DllBattle_000C984C
void f_DllBattle_000C984C(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(3) == c && f_DllBattle_0005BCEC(f_DllBattle_00058C4C(b, c), 4) && f_DllBattle_00071668(0x1B) == 2)
        f_DllBattle_00050DC0(0x32, 0x1800);
}

//! DllBattle:0x000BC664 f_DllBattle_000BC664
void f_DllBattle_000BC664(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(3) == c) {
        u32 v = f_DllBattle_0007A934(f_DllBattle_00058C4C(b, (u8)f_DllBattle_00071668(4)), 0x11);
        if (v != 0x39 && v != 0x3A) f_DllBattle_0006B618(0x20, 0);
    }
}

// AF680 and CB664 (same shape, register order differs) left unmatched.
