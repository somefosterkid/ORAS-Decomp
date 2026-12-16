//! 0x004E90C8 sub_main_004E90C8
#include "types.h"
#include "Unk_ActorState.h"
#include "main/Unk_sub_main_004E90C8_Arg0_0.h"
#include "main/Unk_sub_main_004E90C8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" u8 sub_main_004E90C8(Unk_sub_main_004E90C8_Arg0 *arg0) {
    u8 var_r0;

    var_r0 = arg0->m_0->m_300;
    if ((u32) var_r0 >= 5U) {
        sub_00126174(0, 0, 0);
        var_r0 = 4;
    }
    return var_r0;
}
