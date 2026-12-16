#include "types.h"
#include "DllBattle/BattleCallArg.h"

void f_DllBattle_0005051C(u32 a, u32 b, u32 c, BattleCallArg* d, u32 e);
void f_DllBattle_000B2FAC(u32 a, u32 b, u32 c, BattleCallArg* d, u32 e);

//! DllBattle:0x000B1004 f_DllBattle_000B1004
void f_DllBattle_000B1004(u32 a, u32 b, u32 c, BattleCallArg* d)
{
    if (d->m_18 != 0) f_DllBattle_0005051C(a, b, c, d, 4);
}

//! DllBattle:0x000B1414 f_DllBattle_000B1414
void f_DllBattle_000B1414(u32 a, u32 b, u32 c, BattleCallArg* d)
{
    if (d->m_18 != 0) f_DllBattle_0005051C(a, b, c, d, 1);
}

//! DllBattle:0x000B1FB8 f_DllBattle_000B1FB8
void f_DllBattle_000B1FB8(u32 a, u32 b, u32 c, BattleCallArg* d)
{
    if (d->m_18 != 0) f_DllBattle_0005051C(a, b, c, d, 0);
}

//! DllBattle:0x000B2348 f_DllBattle_000B2348
void f_DllBattle_000B2348(u32 a, u32 b, u32 c, BattleCallArg* d)
{
    if (d->m_18 != 0) f_DllBattle_0005051C(a, b, c, d, 2);
}

//! DllBattle:0x000B271C f_DllBattle_000B271C
void f_DllBattle_000B271C(u32 a, u32 b, u32 c, BattleCallArg* d)
{
    if (d->m_18 != 0) f_DllBattle_0005051C(a, b, c, d, 3);
}

//! DllBattle:0x000B2F8C f_DllBattle_000B2F8C
void f_DllBattle_000B2F8C(u32 a, u32 b, u32 c, BattleCallArg* d)
{
    if (d->m_18 != 0) f_DllBattle_000B2FAC(a, b, c, d, 1);
}
