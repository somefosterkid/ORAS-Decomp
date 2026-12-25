//! DllBattle:0x00050C80 sub_DllBattle_00050C80
#include "types.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "proto/sub_DllBattle_00079690.h"

struct Unk_DllBattle_PokeParam;

extern "C" s8 sub_DllBattle_0004FB5C(void *a0, s32 a1, void *a2);
extern "C" Unk_DllBattle_PokeParam *sub_DllBattle_00058C4C(void *a0, u32 a1);
extern "C" u32 sub_DllBattle_0007A934(void *a0, s32 a1);
extern "C" s32 sub_DllBattle_00000838(s32 a0);
extern "C" void sub_DllBattle_00050DC0(u32 a, u32 b);

// one pass over the list: true when a holder of the wanted kind is found
static __forceinline bool FindHolder(void *ctx, s32 who, u8 *list, u32 want) {
    s32 t = sub_DllBattle_00079690(ctx, who);
    u32 count;
    u8 i;
    if (t == 0xA) {
        return false;
    }
    count = (u32)sub_DllBattle_0004FB5C(ctx, t | 0x700, list);
    for (i = 0; i < count; i++) {
        if (list[i] != who && sub_DllBattle_0007A934(sub_DllBattle_00058C4C(ctx, list[i]), 0x11) == want) {
            return true;
        }
    }
    return false;
}

static __forceinline void Cure() {
    if (sub_DllBattle_00000838((u16)sub_DllBattle_00071668(0x12)) == 2) {
        sub_DllBattle_00050DC0(0x36, 0x1800);
    }
}

extern "C" void sub_DllBattle_00050C80(s32 unused, void *ctx, s32 who, u8 *list) {
    s32 who_s = who;
    u8 * list_l = list;
    void * ctx_l = ctx;
    void *ctx_s = ctx_l;
    const s32 &k = 3;
    if (sub_DllBattle_00071668(k) != who) {
        return;
    }
    if (FindHolder(ctx_l, who_s, list_l, 0x39) || FindHolder(ctx_s, who_s, list_l, 0x3a)) {
        Cure();
    }
}
