//@flags: fpreg
#include "types.h"
#include "DllBattle/Unk_BtlMonCtx.h"

u32 f_DllBattle_00071668(u8 key);
s32 f_DllBattle_00050754(Unk_DllBattle_PokeParam *mon, u32 b);
u32 f_DllBattle_00079690(Btl_MonCtx *b, u32 c);
u32 f_DllBattle_0004FB5C(Btl_MonCtx *b, u32 c, u8 *out);
u32 f_DllBattle_000506F8(u32 n);
u32 f_DllBattle_0006B618(u32 a, u32 b);

//! DllBattle:0x000BD060 f_DllBattle_000BD060
void f_DllBattle_000BD060(u32 a, Btl_MonCtx *b, u32 c, u32 *d) {
    if (f_DllBattle_00071668(3) == c) {
        u8 self = f_DllBattle_00071668(4);
        if (f_DllBattle_00050754(b->f_DllBattle_00058C4C(self), 7) != 0) {
            u8 ids[8];
            u32 n = f_DllBattle_0004FB5C(b, f_DllBattle_00079690(b, c) | 0x100, ids);
            if (n > 1) {
                s32 cnt = 0;
                for (u32 i = 0; i < n; i++) {
                    if (ids[i] != self) {
                        if (f_DllBattle_00050754(b->f_DllBattle_00058C4C(ids[i]), 7) == 0) {
                            d[cnt] = ids[i];
                            cnt++;
                        }
                    }
                }
                if (cnt != 0) {
                    u32 r = f_DllBattle_000506F8(cnt);
                    f_DllBattle_0006B618(4, d[r & 0xff]);
                }
            }
        }
    }
}
