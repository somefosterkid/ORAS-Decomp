//! 0x001E8004 sub_main_001E8004
#include "types.h"
#include "gdata/main.h"
#include "Unk_GroupLists_004416FC.h"
#include "Unk_Time64.h"
#include "proto/sub_main_001399F0.h"
#include "main/sub_main_0012B724.h"
#include "main/sub_main_0013E984.h"

extern "C" u8 sub_main_001E8004(void) {
    Unk_Time64 sp0;
    s32 var_r0;
    u8 temp_r4;

    sub_main_001399F0(&sp0);
    sub_main_0012B724(&sp0);
    var_r0 = sub_main_0013E984(&sp0);
    if (var_r0 >= 0x18) {
        sub_00126174(0, 0, 0);
        var_r0 = 0;
    }
    temp_r4 = data_0058870C[var_r0];
    sub_00126174(&sp0);
    return temp_r4;
}
