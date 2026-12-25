//! 0x0045EEEC sub_main_0045EEEC
#include "types.h"
#include "main/Unk_main_0045EEEC.h"
#include "proto/sub_00126174.h"

extern "C" s32 sub_main_0045EEEC(Unk_main_0045EEEC *arg0, s32 arg1) {
    s32 var_r0;

    if (arg1 >= 6) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    var_r0 = arg0->m_A & (1 << arg1);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
