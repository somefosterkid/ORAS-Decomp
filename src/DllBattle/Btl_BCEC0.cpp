#include "types.h"
#include "DllBattle/Unk_BtlMonCtx.h"
#include "DllBattle/Btl_Cmd10.h"

u32 f_DllBattle_00071668(u8 key);
void *f_DllBattle_0006FCC0(Btl_MonCtx *a, u32 b, u32 c);
void f_DllBattle_0006D88C(Btl_MonCtx *a, void *b);
s16 f_DllBattle_00076DB0(Unk_DllBattle_PokeParam *mon);

//! DllBattle:0x000BCEC0 f_DllBattle_000BCEC0
void f_DllBattle_000BCEC0(u32 a, Btl_MonCtx *b, u32 c) {
    if (f_DllBattle_00071668(3) == c) {
        u8 target = f_DllBattle_00071668(6);
        Unk_DllBattle_PokeParam *mon = b->f_DllBattle_00058C4C(target);
        Btl_Cmd13 *e = (Btl_Cmd13 *)f_DllBattle_0006FCC0(b, 0x13, c);
        e->m_06 = c;
        e->m_04 = f_DllBattle_00076DB0(mon);
        e->m_07 = 1;
        f_DllBattle_0006D88C(b, e);
        Btl_Cmd03 *f = (Btl_Cmd03 *)f_DllBattle_0006FCC0(b, 3, c);
        f->m_flags |= 0x01000000;
        f->m_04.f_DllBattle_00051210(2, 0x447);
        f->m_04.f_DllBattle_000511D8(c);
        f->m_04.f_DllBattle_000511D8(target);
        f_DllBattle_0006D88C(b, f);
    }
}
