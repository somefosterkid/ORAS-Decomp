//~ DllBattle:0x0006487C sub_DllBattle_0006487C
#include "types.h"
#include "DllBattle/BtlTimeDisplay.h"
extern "C" s64 sub_DllBattle_00000898();
static __forceinline u32 Sec(s64 d, u32 m) {
    return (u32)((((u64)(u32)d * m) >> 32) + (u32)((u64)(u32)(d >> 32) * m));
}
extern "C" s32 sub_DllBattle_0006487C(BtlCountdown *timer)
{
    return (u64)(u32)timer->m_0 - (u64)Sec(sub_DllBattle_00000898() - timer->m_8.m_0, 16);
}
