#include "types.h"

u32 f_DllBattle_00071668(u8 key);
u32 f_DllBattle_00050B20(u32 a);
void f_DllBattle_00050DC0(u32 key, u32 val);

//! DllBattle:0x000B00A4 f_DllBattle_000B00A4
void f_DllBattle_000B00A4(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(3) == c) f_DllBattle_00050DC0(0x36, f_DllBattle_00050B20(a));
}

//! DllBattle:0x000B0480 f_DllBattle_000B0480
void f_DllBattle_000B0480(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(3) == c) f_DllBattle_00050DC0(0x36, f_DllBattle_00050B20(a));
}

//! DllBattle:0x000B3C5C f_DllBattle_000B3C5C
void f_DllBattle_000B3C5C(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(3) == c) f_DllBattle_00050DC0(0x36, f_DllBattle_00050B20(a));
}
