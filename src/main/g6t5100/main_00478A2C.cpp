//@flags: fpreg
//! 0x00478A2C sub_main_00478A2C
#include "types.h"
#include "main/Unk_main_00113720.h"
#include "main/Unk_main_PlayData.h"
#include "main/sub_main_004C5018.h"
#include "main/sub_main_003B3B78.h"
#include "main/sub_main_003B5738.h"
#include "main/sub_main_004D2458.h"
#include "main/sub_main_004D249C.h"

static __forceinline s32 Use(Unk_003B62C8 *party, u32 i, u32 n) {
    if (n != 0) {
        if (i >= n) {
            sub_00126174(0, 0, 0);
            return 0;
        }
        Unk_main_vtable_005DE8D4 *h = sub_main_003B63DC(party, i);
        u32 v = sub_main_004D249C(h);
        if (v < 0x32U) {
            sub_main_003B3B78(h, (u8) (v + 1));
        }
        u8 c = sub_main_004D2458(h);
        u8 old = c;
        if (c != 0) {
            c = old - 1;
            sub_main_003B5738(h, c);
        }
        if (old != 0 && c == 0) {
            return 1;
        }
    }
    return 0;
}

extern "C" s32 sub_main_00478A2C(Unk_003B62C8 *party) {
    u32 n = sub_main_004C5018(party);
    u32 value = n;  // needed for the match
    return Use(party, sub_main_004D3628(party), value);
}
