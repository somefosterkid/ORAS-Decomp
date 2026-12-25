//@flags: fpreg
//! DllBattle:0x000C4684 sub_DllBattle_000C4684
#include <algorithm>
#include <string.h>
#include "types.h"

extern "C" s8 sub_DllBattle_0004EF10(...);
extern "C" s32 sub_DllBattle_0004F7F8(u8);
extern "C" s32 sub_DllBattle_0004FEFC(s32);
extern "C" s32 sub_DllBattle_0006D88C(s32, u8 *);
extern "C" u8 *sub_DllBattle_0006FCC0(s32, int, s32);

static __forceinline void InitBits(u8 *bits) {
    bits[0] = 4;
    std::fill_n(bits + 1, 3, 0);
}
static __forceinline void SetBit(u8 *bits, u32 n) {
    u8 idx = (u8)((n >> 3) + 1);
    u32 bit = n & 7;
    if (bits[0] > idx) {
        bits[idx] |= (1 << bit);
    }
}

extern "C" void sub_DllBattle_000C4684(s32 arg0, s32 arg1, s32 arg2) {
    s8 kind = sub_DllBattle_0004EF10(sub_DllBattle_0004FEFC(arg2));
    u8 *rec = sub_DllBattle_0006FCC0(arg1, 0x1B, arg2);
    rec[8] = (u8)kind;
    InitBits(rec + 4);
    for (u32 i = 0; i < 0x11; i++) {
        if (sub_DllBattle_0004F7F8((u8)i) != 0) {
            SetBit(rec + 4, i);
        }
    }
    sub_DllBattle_0006D88C(arg1, rec);
}
