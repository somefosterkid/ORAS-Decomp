//@flags: O2
//! 0x004E5078 sub_main_004E5078
#include "types.h"
#include "main/Unk_batch_004D3964.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" u16 sub_main_004E5078(const Unk_004E5078_Grid *arg0, u32 arg1, u32 arg2) {
    u32 arg2_c = arg2;
    u32 var_r5;
    u32 var_r6;
    var_r6 = arg1;
    var_r5 = arg2_c;
    if (arg1 >= (u32) (arg0->m_e * 4)) {
        sub_00126174(0, 0, 0);
        var_r6 = 0;
    }
    if (var_r5 >= (u32) (arg0->m_10 * 4)) {
        sub_00126174(0, 0, 0);
        var_r5 = 0;
    }
    return arg0->m_14[var_r6 + (arg0->m_e * var_r5 * 4)];
}
