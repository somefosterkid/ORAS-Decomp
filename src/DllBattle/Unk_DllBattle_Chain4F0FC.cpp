#include "types.h"

void f_DllBattle_0004F10C(u32 a, u32 b, u32 c);
void f_DllBattle_0004F204(u32 a, u32 b, u32 c, u32 d);
void f_DllBattle_0004F39C(u32 a, u32 b, u32 c, u32 d);

//! DllBattle:0x0004F0FC f_DllBattle_0004F0FC
void f_DllBattle_0004F0FC(u32 a0, u32 a1, u32 a2)
{
    f_DllBattle_0004F10C(a1, a2, (u32)0x208);
}

//! DllBattle:0x0004F1F0 f_DllBattle_0004F1F0
void f_DllBattle_0004F1F0(u32 a0, u32 a1, u32 a2, u32 a3)
{
    f_DllBattle_0004F204(a1, a2, a3, (u32)1);
}

//! DllBattle:0x0004F388 f_DllBattle_0004F388
void f_DllBattle_0004F388(u32 a0, u32 a1, u32 a2, u32 a3)
{
    f_DllBattle_0004F39C(a1, a2, a3, (u32)1);
}
