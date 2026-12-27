//@flags: fpreg
//! DllBattle:0x00050C80 sub_DllBattle_00050C80
#include "types.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "proto/sub_DllBattle_00079690.h"
#include "DllBattle/sub_DllBattle_00000838.h"
#include "proto/sub_DllBattle_0004FB5C.h"
#include "DllBattle/sub_DllBattle_00050DC0.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
struct Unk_DllBattle_PokeParam;
static inline bool FindHolder(void *ctx, s32 who, u8 *list, u32 want) {
    s32 t = sub_DllBattle_00079690(ctx, who);
    if (t == 0xA) {
        return false;
    }
    u32 count = (u32)sub_DllBattle_0004FB5C(ctx, t | 0x700, list);
    u8 *targets = list;  // needed for the match
    for (u8 i = 0; i < count; i++) {
        if (*(targets + i) != who && sub_DllBattle_0007A934(sub_DllBattle_00058C4C(ctx, *(targets + i)), 0x11) == want) {
            return true;
        }
    }
    return false;
}
extern "C" void sub_DllBattle_00050C80(s32 unused, void *ctx, s32 who, u8 *list) {
    if (sub_DllBattle_00071668(3) != who) {
        return;
    }
    if (FindHolder(ctx, who, list, 0x39) || FindHolder(ctx, who, list, 0x3a)) {
        if (sub_DllBattle_00000838((u16)sub_DllBattle_00071668(0x12)) == 2) {
            sub_DllBattle_00050DC0(0x36, 0x1800);
        }
    }
}
