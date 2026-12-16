//! 0x004DC844 sub_main_004DC844
#include "types.h"
#include "Unk_ActorState.h"
#include "main/Unk_sub_main_004DC844_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" u16 sub_main_004DC844(Unk_sub_main_004DC844_Arg0 *arg0) {
    u16 temp_r0;
    u16 var_r0;
    u16 var_r0_2;

    temp_r0 = arg0->m_18;
    if ((u32) temp_r0 < 0x1388U) {
        var_r0_2 = (temp_r0 - 0x800) - 0x3B8;
    } else {
        var_r0_2 = (temp_r0 - 0x1000) - 0x388;
    }
    var_r0 = var_r0_2;
    if ((u32) var_r0 >= 0x3D4U) {
        sub_00126174(0, 0, 0);
        var_r0 = 1;
    }
    return var_r0;
}
