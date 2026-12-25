//@flags: O2
//! 0x0043E1A0 sub_main_0043E1A0
#include "types.h"
#include "Unk_Time64.h"
#include "Unk_main_WordGuard.h"
#include "main/sub_main_0012B724.h"
#include "main/sub_main_0012FBDC.h"
#include "proto/sub_main_001399F0.h"
#include "main/sub_main_0043DE68.h"
#include "main/Unk_main_struct_0013CD54.h"

extern "C" void sub_main_0043E1A0(Unk_main_struct_0013CD54 *arg0) {
    Unk_Time64 sp0;
    s32 temp_r4;

    sub_main_0043DE68(arg0, 9, 1);
    sub_main_001399F0(&sp0);
    sub_main_0012B724(&sp0);
    temp_r4 = sub_main_0012FBDC(&sp0);
    sub_00126174(&sp0);
    arg0->m_4 = temp_r4;
}
