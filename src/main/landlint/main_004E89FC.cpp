//! 0x004E89FC sub_main_004E89FC
#include "types.h"
#include "main/Unk_batch_004E62F8.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" s32 sub_main_004E89FC(Unk_sub_main_004E89FC_Arg0 *arg0, u32 arg1) {
    s32 var_r4;
    var_r4 = 0;
    if (arg1 < 0x20U) {
        if (arg0->m_0[arg1].m_4 & 1) {
            var_r4 = 1;
        }
    } else {
        sub_00126174(0, 0, 0);
    }
    return var_r4;
}
