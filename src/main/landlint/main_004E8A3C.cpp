//! 0x004E8A3C sub_main_004E8A3C
#include "types.h"
#include "Unk_ActorState.h"
#include "main/Unk_sub_main_004E8A3C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" u8 sub_main_004E8A3C(Unk_sub_main_004E8A3C_Arg0 *arg0) {
    u8 var_r0;

    var_r0 = arg0->m_2b9;
    if ((u32) var_r0 >= 0x22U) {
        sub_00126174(0, 0, 0);
        var_r0 = 0;
    }
    return var_r0;
}
