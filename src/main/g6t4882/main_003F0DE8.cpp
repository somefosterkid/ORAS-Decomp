//! 0x003F0DE8 sub_main_003F0DE8
#include "types.h"
#include "Unk_Time64.h"
#include "proto/sub_main_001399F0.h"
#include "main/sub_main_00177288.h"
#include "main/sub_main_0013E984.h"
#include "main/sub_main_001E8060.h"
#include "main/Unk_sub_main_0046DB04_temp_r5.h"

extern "C" s32 sub_main_003F0DE8(Unk_sub_main_0046DB04_temp_r5 *self) {
    Unk_Time64 time;
    Unk_sub_main_003F0FB4_Arg0 *clock = &self->m_0->m_EB0_clock;  // needed for the match
    sub_main_001399F0(&time);
    sub_main_00177288(clock, &time);
    s32 value = sub_main_001E8060(sub_main_0013E984(&time), 1);
    sub_00126174(&time);
    return value;
}
