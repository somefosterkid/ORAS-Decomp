#include "types.h"

// Battle key/value helpers: f_DllBattle_00071668 reads a key, f_DllBattle_0006B618 writes one.
u32 f_DllBattle_00071668(u8 key);
void f_DllBattle_0006B618(u32 key, u32 val);
void f_DllBattle_00051108(u32 a);
void f_DllBattle_0004F038(u32 a, u32 b, u32 c, u32 d, u32 e);

//! DllBattle:0x000C58C0 f_DllBattle_000C58C0
void f_DllBattle_000C58C0() { f_DllBattle_0006B618(0x3E, f_DllBattle_00071668(0x3E) + 1); }

//! DllBattle:0x000CBFA8 f_DllBattle_000CBFA8
void f_DllBattle_000CBFA8(u32 a, u32 b, u32 c, u32* d)
{
    if (f_DllBattle_00071668(2) == c) *d = 0;
}

//! DllBattle:0x000C1918 f_DllBattle_000C1918
void f_DllBattle_000C1918(u32 a)
{
    if (f_DllBattle_00071668(2) == 0x1F) f_DllBattle_00051108(a);
}

//! DllBattle:0x000C2A08 f_DllBattle_000C2A08
void f_DllBattle_000C2A08(u32 a, u32 b, u32 c, u32 d) { f_DllBattle_0004F038(b, c, d, 1, 0x2000); }

//! DllBattle:0x000C4248 f_DllBattle_000C4248
void f_DllBattle_000C4248(u32 a, u32 b, u32 c, u32 d) { f_DllBattle_0004F038(b, c, d, 2, 0x2000); }

//! DllBattle:0x000C48F0 f_DllBattle_000C48F0
void f_DllBattle_000C48F0(u32 a, u32 b, u32 c, u32 d) { f_DllBattle_0004F038(b, c, d, 0, 0x1800); }

//! DllBattle:0x000C40F0 f_DllBattle_000C40F0
bool f_DllBattle_000C40F0(u32 a, u32 b, u32 c, u32 d, u32 e)
{
    if (c == 2 && (e == 0 || e == 1)) return true;
    return false;
}

//! DllBattle:0x000C57B4 f_DllBattle_000C57B4
void f_DllBattle_000C57B4()
{
    if (f_DllBattle_00071668(0x16) == 0) f_DllBattle_0006B618(0x16, 0xC);
}

//! DllBattle:0x000C5C90 f_DllBattle_000C5C90
void f_DllBattle_000C5C90()
{
    if (f_DllBattle_00071668(0x16) == 4) f_DllBattle_0006B618(0x4C, 1);
}
