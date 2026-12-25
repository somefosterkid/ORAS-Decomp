//@flags: fpregO2
//! 0x0044D3A0 sub_main_0044D3A0
#include "types.h"
#include "Unk_MainState.h"
#include "proto/sub_main_00115904.h"
#include "main/sub_main_00117564.h"
extern "C" s32 sub_main_0044D3A0(s32 value)
{
    Unk_MainStateSub *sub = data_005F4F88.m_10;
    Unk_MainEntry &entry = sub->m_10->Current();
    void *a0 = sub->m_04;
    if (sub_main_00117564(a0, (u8)entry.m_slot) == sub_main_00115904(value)) {
        return 1;
    }
    return 0;
}
