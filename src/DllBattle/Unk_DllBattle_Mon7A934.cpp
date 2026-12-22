#include "DllBattle/Unk_BtlMonCtx.h"
#include "proto/sub_0014EA9C.h"

u32 f_DllBattle_0007A934(Unk_DllBattle_PokeParam *m, u32 k);
u32 sub_0015EC24(u32 a, u32 b);

// 00051254: this/result register assignment (r4/r5) differs, unmatched
bool f_DllBattle_00051254(Unk_DllBattle_PokeParam *m) {
    return f_DllBattle_0007A934(m, 0xd) == f_DllBattle_0007A934(m, 0xe);
}

//! DllBattle:0x00050060 f_DllBattle_00050060
u32 f_DllBattle_00050060(Unk_DllBattle_PokeParam *m, u32 a) {
    return sub_0015EC24(f_DllBattle_0007A934(m, 0xe), a);
}

//! DllBattle:0x00051230 f_DllBattle_00051230
u32 f_DllBattle_00051230(Unk_DllBattle_PokeParam *m, u32 a) {
    u32 r = sub_0015EC24(f_DllBattle_0007A934(m, 0xe), a);
    return r == 0 ? 1 : r;
}

//! DllBattle:0x000504E4 f_DllBattle_000504E4
bool f_DllBattle_000504E4(u32 a, u32 b) {
    if (a == 0x1f || b == 0x1f) return false;
    u32 x = a >= 12 ? 1 : 0;
    u32 y = b >= 12 ? 1 : 0;
    return x == y;
}
