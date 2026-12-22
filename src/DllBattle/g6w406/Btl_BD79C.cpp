//@flags: fpreg
#include "types.h"
#include "DllBattle/Unk_BtlMonCtx.h"
#include "DllBattle/Btl_CmdRecord.h"
#include "DllBattle/Btl_Cmd20.h"
#include "DllBattle/Unk_DllBattle_00078FBC.h"


u32 f_DllBattle_00071668(u8 key);

//! DllBattle:0x000BD79C f_DllBattle_000BD79C
void f_DllBattle_000BD79C(u32 a, Btl_MonCtx *b, u8 c) {
    if (f_DllBattle_00071668(3) == c) {
        u32 n = f_DllBattle_00071668(5);
        for (u32 i = 0; i < n; i++) {
            u32 k = i + 6;
            if (f_DllBattle_0007A934((Unk_DllBattle_PokeParam *)b->f_DllBattle_00058C4C((u8)f_DllBattle_00071668(k)), 0x10) != 0x36) {
                Btl_Cmd20 *e = (Btl_Cmd20 *)f_DllBattle_0006FCC0(b, 0x20, c);
                e->m_06 = f_DllBattle_00071668(k);
                e->m_04 = 0x56;
                e->m_0c.f_DllBattle_00051210(2, 0x195);
                e->m_0c.f_DllBattle_000511D8(e->m_06);
                e->m_0c.f_DllBattle_000511D8(e->m_04);
                f_DllBattle_0006D88C(b, (Btl_CmdRecord *)e);
            }
        }
    }
}
