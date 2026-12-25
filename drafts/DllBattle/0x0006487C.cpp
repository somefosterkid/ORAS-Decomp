//@flags: O2
//! DllBattle:0x0006487C sub_DllBattle_0006487C
#include "types.h"
extern "C" u64 sub_DllBattle_00000898(void);
static __forceinline u32 Sec(u64 d, u32 m) {
    return (u32)((((u64)(u32)d * m) >> 32) + (u32)((u64)(u32)(d >> 32) * m));
}
extern "C" s32 sub_DllBattle_0006487C(u8 *self)
{
    return (u64)*(u32 *)self - (u64)Sec(sub_DllBattle_00000898() - *(u64 *)(self + 8), 16);
}
