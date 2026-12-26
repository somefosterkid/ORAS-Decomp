//@flags: fpreg
//! DllBattleVideoSave:0x0000129C sub_DllBattleVideoSave_0000129C
#include "types.h"
#include "DllBattleVideoSave/Unk_sub_DllBattleVideoSave_0000129C_Arg0.h"
extern "C" void sub_DllBattleVideoSave_00000340(void *, s32, s32, s32, s32);
extern "C" u64 sub_DllBattleVideoSave_00000348(void);
extern "C" void sub_DllBattleVideoSave_00000350(void *, s32, s32, s32, s32, s32);
extern "C" void sub_DllBattleVideoSave_00000358(void *, s32, s32, s32);
extern "C" s32 sub_DllBattleVideoSave_00000360(void *, s32, s32);

static __forceinline u32 MulHigh(u64 value, u32 scale)
{
    u32 low = (u32)value;
    u32 high = (u32)(value >> 32);
    return (u32)(((u64)low * scale) >> 32) + (u32)((u64)high * scale);
}

static __forceinline s32 Minutes(s32 seconds)
{
    return seconds / 60;
}

static __forceinline s32 Seconds(s32 seconds)
{
    return seconds % 60;
}

extern "C" void sub_DllBattleVideoSave_0000129C(Unk_sub_DllBattleVideoSave_0000129C_Arg0 *self)
{
    if (self->m_90 != 0) {
        u64 elapsed = sub_DllBattleVideoSave_00000348();
        elapsed -= self->m_88;
        s32 remain = self->m_98 - MulHigh(elapsed, 16);
        if (self->m_94 != remain && self->m_90 == 1) {
            s32 minutes = Minutes(remain);
            s32 seconds = Seconds(remain);
            sub_DllBattleVideoSave_00000350(self->m_5c, 0, minutes, 2, 2, 1);
            sub_DllBattleVideoSave_00000350(self->m_5c, 1, seconds, 2, 2, 1);
            sub_DllBattleVideoSave_00000358(self->m_5c, 0, 0x27, 0xf);
            if (remain <= 10 && sub_DllBattleVideoSave_00000360(self->m_5c, 0, 1) != 0) {
                sub_DllBattleVideoSave_00000340(self->m_5c, 0, 2, 1, 1);
            }
        }
        self->m_94 = remain;
        if (remain <= 0) {
            if (self->m_90 == 1) {
                sub_DllBattleVideoSave_00000340(self->m_5c, 0, 0, 1, 1);
            }
            self->m_90 = 0;
        }
    }
}
