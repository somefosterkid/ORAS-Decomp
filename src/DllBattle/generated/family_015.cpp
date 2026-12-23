// written by tools/g6/genfamily.py: a matched sibling's source with this function's values; each matches

#include "DllBattle/Unk_DllBattle_Unit517D0.h"

u32 f_DllBattle_00071668(u8 key);
void f_DllBattle_00050DC0(u32 key, u32 val);
Unk_DllBattle_PokeParam* f_DllBattle_00058C4C(u32 a, u32 b);
bool f_DllBattle_00050988(Unk_DllBattle_PokeParam* t, u32 i);

//! DllBattle:0x000CCBC8 f_DllBattle_000CCBC8
void f_DllBattle_000CCBC8(u32 a, u32 b, u32 c)
{
    if (f_DllBattle_00071668(3) == c && f_DllBattle_00050988(f_DllBattle_00058C4C(b, c), 0xD) && f_DllBattle_00071668(0x16) == 9)
        f_DllBattle_00050DC0(0x36, 0x1800);
}

