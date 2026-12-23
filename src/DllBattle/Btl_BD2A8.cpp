//@flags: fpreg
#include "types.h"
#include "DllBattle/Unk_BtlMonCtx.h"
#include "DllBattle/Btl_Cmd10.h"

u32 f_DllBattle_00071668(u8 key);
Btl_Cmd10 *f_DllBattle_0006FCC0(Btl_MonCtx *a, u32 b, u32 c);
void f_DllBattle_0006D88C(Btl_MonCtx *a, void *b);
s32 f_DllBattle_0007A8BC(Unk_DllBattle_PokeParam *mon, u32 b);

//! DllBattle:0x000BD2A8 f_DllBattle_000BD2A8
void f_DllBattle_000BD2A8(u32 a, Btl_MonCtx *b, u8 c) {
    if (f_DllBattle_00071668(3) == c) {
        u8 target = f_DllBattle_00071668(6);
        Unk_DllBattle_PokeParam *m1 = b->f_DllBattle_00058C4C(c);
        Unk_DllBattle_PokeParam *m2 = b->f_DllBattle_00058C4C(target);
        s32 x0 = f_DllBattle_0007A8BC(m1, 8);
        s32 x = (s32)(f_DllBattle_0007A8BC(m2, 8) + x0) / 2;
        Unk_DllBattle_PokeParam* a_1 = m1;
        s32 y0 = f_DllBattle_0007A8BC(a_1, 10);
        s32 y = (s32)(f_DllBattle_0007A8BC(m2, 10) + y0) / 2;
        Btl_Cmd10 *e = f_DllBattle_0006FCC0(b, 0x10, c);
        e->m_04 = x;
        e->m_0e = target;
        e->m_08 = y;
        e->m_0f |= 5;
        f_DllBattle_0006D88C(b, e);
        e = f_DllBattle_0006FCC0(b, 0x10, c);
        e->m_04 = x;
        e->m_08 = y;
        e->m_0e = c;
        e->m_0f |= 5;
        e->m_10.f_DllBattle_00051210(2, 0x44E);
        e->m_10.f_DllBattle_000511D8(c);
        f_DllBattle_0006D88C(b, e);
    }
}
