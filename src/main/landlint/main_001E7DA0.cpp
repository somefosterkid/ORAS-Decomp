//! 0x001E7DA0 sub_main_001E7DA0
#include "types.h"
#include "Unk_Time64.h"
#include "Unk_GroupLists_004416FC.h"
#include "proto/sub_main_001399F0.h"
#include "main/sub_main_0012B724.h"
#include "main/sub_main_0013E984.h"
#include "gdata/main.h"

extern "C" u8 sub_main_001E7DA0(u32 row) {
    Unk_Time64 time;
    sub_main_001399F0(&time);
    sub_main_0012B724(&time);
    u32 hour = sub_main_0013E984(&time);
    u8 value;
    if (row < 4U && hour < 0x18U) {
        value = data_005886AC[row][hour];
    } else {
        sub_00126174(0, 0, 0);
        value = 0;
    }
    sub_00126174(&time);
    return value;
}
