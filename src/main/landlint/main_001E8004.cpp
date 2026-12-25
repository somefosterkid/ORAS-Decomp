//! 0x001E8004 sub_main_001E8004
#include "types.h"
#include "gdata/main.h"
#include "Unk_GroupLists_004416FC.h"
#include "Unk_Time64.h"
#include "proto/sub_main_001399F0.h"
#include "main/sub_main_0012B724.h"
#include "main/sub_main_0013E984.h"

extern "C" u8 sub_main_001E8004(void) {
    Unk_Time64 time64;
    s32 index;
    u8 result;

    sub_main_001399F0(&time64);
    sub_main_0012B724(&time64);
    index = sub_main_0013E984(&time64);
    if (index >= 0x18) {
        sub_00126174(0, 0, 0);
        index = 0;
    }
    result = data_0058870C[index];
    sub_00126174(&time64);
    return result;
}
