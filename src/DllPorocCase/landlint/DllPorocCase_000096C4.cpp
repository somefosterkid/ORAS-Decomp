//! DllPorocCase:0x000096C4 sub_DllPorocCase_000096C4
#include "types.h"
extern "C" const s32 data_DllPorocCase_0000FC50[];
extern "C" const u8 data_DllPorocCase_0000FA24[];
extern "C" u8 sub_DllPorocCase_000096C4(s32, s32 value) {
    s32 i = 0;
    if (data_DllPorocCase_0000FC50[0] != value) {
        i = 1;
        for (;;) {
            if (data_DllPorocCase_0000FC50[i] == value) {
                break;
            }
            if (data_DllPorocCase_0000FC50[i + 1] == value) {
                i += 1;
                break;
            }
            i += 2;
            if (i >= 0x43) {
                i = 0;
                break;
            }
        }
    }
    return data_DllPorocCase_0000FA24[i];
}
