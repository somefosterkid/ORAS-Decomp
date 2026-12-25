//! 0x001E80A0 sub_main_001E80A0
#include "types.h"
#include "Unk_ActorState.h"
#include "gdata/main.h"

extern "C" u8 sub_main_001E80A0(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 >= 0x18) {
        sub_00126174(0, 0, 0);
        var_r0 = 0;
    }
    return data_0058870C[var_r0];
}
