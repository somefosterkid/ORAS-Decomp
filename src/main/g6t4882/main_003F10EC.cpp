//! 0x003F10EC sub_main_003F10EC
#include "types.h"
#include "Unk_Time64.h"
#include "proto/sub_main_001399F0.h"
#include "main/sub_main_00177288.h"
#include "main/sub_main_0013E984.h"
#include "main/sub_main_001E80A0.h"
#include "main/Unk_sub_main_0046DB04_temp_r5.h"
#include "main/sub_main_003F10EC.h"

extern "C" u32 sub_main_003F10EC(Unk_sub_main_0046DB04_temp_r5 *self) {
    Unk_Time64 time;
    Unk_sub_main_003F0FB4_Arg0 *clock = &self->m_0->m_EB0_clock;  // needed for the match
    sub_main_001399F0(&time);
    sub_main_00177288(clock, &time);
    s32 value = sub_main_001E80A0(sub_main_0013E984(&time), 1);
    sub_00126174(&time);
    return value;
}
