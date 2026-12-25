//! 0x004E89FC sub_main_004E89FC
#include "types.h"
#include "main/Unk_batch_004E62F8.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" s32 sub_main_004E89FC(Unk_sub_main_004E89FC_Arg0 *value, u32 index) {
    s32 result;
    result = 0;
    if (index < 0x20U) {
        if (value->m_0[index].m_4 & 1) {
            result = 1;
        }
    } else {
        sub_00126174(0, 0, 0);
    }
    return result;
}
