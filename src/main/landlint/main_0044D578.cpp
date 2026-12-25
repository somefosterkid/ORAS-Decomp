//@flags: fpreg
//! 0x0044D578 sub_main_0044D578
#include "Unk_MainState.h"
#include "proto/sub_main_0011BF44.h"
#include "proto/sub_main_00115904.h"
static __forceinline void Play(u32 key, s32 n) { Unk_MainStateSub *s = data_005F4F88.m_10; sub_main_0011BF44(s->m_04, sub_main_00115904(key), n); }
extern "C" void sub_main_0044D578(void)
{
    if (data_005F4F88.m_01 == 0)
        return;
    Play(0x90004, 10);
}
