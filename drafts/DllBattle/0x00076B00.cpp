//@flags: fpregO2
//! DllBattle:0x00076B00 sub_DllBattle_00076B00
#include "types.h"
extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
static __forceinline u8 *Counter(u8 *p, u32 kind) {
    switch (kind) {
    case 0: return p + 2;
    case 1: return p + 3;
    case 2: return p + 4;
    case 5: return p + 5;
    case 3: return p + 6;
    case 4: return p + 7;
    default:
        sub_DllBattle_000003A8(0, 0, 0);
        return 0;
    }
}
static __forceinline void Add(u8 *block, u16 v, u8 flag) {
    u16 old = *(u16 *)block;
    u16 n = old + v;
    *(u16 *)block = n;
    block[9] = flag;
}
static __forceinline u8 Cap(const u8 *c, u8 v, u32 max) {
    u32 sum = *c + v;
    if (sum > max) {
        v = v - sum + max;
    }
    return v;
}
extern "C" void sub_DllBattle_00076B00(u8 *self, u32 kind, u8 value) {
    u8 *block = self + 0x10C;
    if (value != 0) {
        u32 total = *(u16 *)block;
        if (total >= 0x1FE) {
            return;
        }
        u32 sum = total + value;
        if (sum > 0x1FE) {
            value = value - sum + 0x1FE;
            if (value == 0) {
                return;
            }
        }
        u8 *counter = Counter(block, kind);
        if (counter != 0) {
            value = Cap(counter, value, 0xFC);
            *counter += value;
            Add(block, value, 1);
        }
    }
}
