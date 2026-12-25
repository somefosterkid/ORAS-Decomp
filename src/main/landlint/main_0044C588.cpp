//! 0x0044C588 sub_main_0044C588
#include "types.h"
#include "Unk_MainState.h"
#include "proto/sub_main_0044C588.h"
#include "proto/sub_main_0011BF44.h"
#include "proto/sub_main_00115904.h"
static inline void TwinHeld(Unk_MainStateSub *sub, u32 flag, int kHeld)
{
    Unk_MainScene *scene = sub->m_18;
    scene->m_08 = flag | scene->m_08;
    sub_main_0011BF44(sub->m_04, sub_main_00115904(0x90004), kHeld);
}
extern "C" void sub_main_0044C588(s32 flag2)
{
    if (data_005F4F88.m_01 == 0) {
        return;
    }
    TwinHeld(data_005F4F88.m_10, flag2, 10);
}
