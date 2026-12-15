#include "DllBattle/BattleMsgWork.h"

// Battle hooks that queue a message work block when the key-2 actor matches.
u32 f_DllBattle_00071668(u8 key);
BattleMsgWork* f_DllBattle_0006FCC0(void* ctx, u32 kind, u32 id);
void f_DllBattle_0006D88C(void* ctx, BattleMsgWork* w);

//! DllBattle:0x000B02AC f_DllBattle_000B02AC
void f_DllBattle_000B02AC(u32 a, void* b, u32 c)
{
    if (f_DllBattle_00071668(2) == c) {
        BattleMsgWork* w = f_DllBattle_0006FCC0(b, 0xD, c);
        w->m_16 = 1;
        w->m_04 = 3;
        w->m_17 = 1;
        w->m_0c = c;
        f_DllBattle_0006D88C(b, w);
    }
}

//! DllBattle:0x000B16AC f_DllBattle_000B16AC
void f_DllBattle_000B16AC(u32 a, void* b, u32 c)
{
    if (f_DllBattle_00071668(2) == c) {
        BattleMsgWork* w = f_DllBattle_0006FCC0(b, 0xD, c);
        w->m_16 = 1;
        w->m_04 = 4;
        w->m_17 = 1;
        w->m_0c = c;
        f_DllBattle_0006D88C(b, w);
    }
}

//! DllBattle:0x000B4E88 f_DllBattle_000B4E88
void f_DllBattle_000B4E88(u32 a, void* b, u32 c)
{
    if (f_DllBattle_00071668(2) == c) {
        BattleMsgWork* w = f_DllBattle_0006FCC0(b, 0xA, c);
        w->m_04 = 0x1b;
        w->m_11 = 1;
        w->m_12 = 1;
        w->m_05 = c;
        f_DllBattle_0006D88C(b, w);
    }
}

//! DllBattle:0x000CA9C0 f_DllBattle_000CA9C0
void f_DllBattle_000CA9C0(u32 a, void* b, u32 c)
{
    if (f_DllBattle_00071668(2) == c) {
        BattleMsgWork* w = f_DllBattle_0006FCC0(b, 0xA, c);
        w->m_04 = 0x26;
        w->m_11 = 1;
        w->m_12 = 1;
        w->m_05 = c;
        f_DllBattle_0006D88C(b, w);
    }
}

// AF244, AF930, AFAA0, AFBE0, AFF14: same shape with the type byte hoisted into a register; not matched.
