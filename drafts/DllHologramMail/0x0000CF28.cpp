//@flags: fpregO2
//! DllHologramMail:0x0000CF28 sub_DllHologramMail_0000CF28
#include "types.h"
extern "C" s32 sub_DllHologramMail_00000548(s32, s32, s32);
extern "C" void sub_DllHologramMail_00000550(u8 *, s32);
extern s32 data_DllHologramMail_0000E264[3][2];
static __forceinline s32 Prev(s32 n) {
    n--;
    if (n < 0) n = 2;
    return n;
}
static __forceinline bool Is(u8 *self, const s32 &v) {
    return v == *(s32 *)(self + 0x8c);
}
static __forceinline s32 Apply(u8 *self, s32 n) {
    sub_DllHologramMail_00000550(self, data_DllHologramMail_0000E264[n][0]);
    return 0;
}
extern "C" s32 sub_DllHologramMail_0000CF28(u8 *arg0, s32 arg1) {
    u8 *self = arg0 - 0x74;
    if (arg0[0x24] != 0) return 1;
    if (sub_DllHologramMail_00000548(arg1, 2, 0)) {
        for (u32 i = 0; i < 3; i++) {
            if (Is(self, data_DllHologramMail_0000E264[i][0]))
                return Apply(self, (i + 1) % 3);
        }
    }
    if (sub_DllHologramMail_00000548(arg1, 1, 0)) {
        for (u32 i = 0; i < 3; i++) {
            if (data_DllHologramMail_0000E264[i][0] == *(s32 *)(self + 0x8c)) {
                return Apply(self, Prev(i));
            }
        }
    }
    return 1;
}
