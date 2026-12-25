//! 0x004EA798 sub_main_004EA798
#include "types.h"
#include "main/Unk_batch_004E62F8.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" u32 *sub_main_004EA798(Unk_sub_main_004EA798_Arg0 *arg0, u32 arg1) {
    if (arg0->m_198 <= arg1) {
        sub_00126174(0, 0, 0);
    }
    if (!(arg0->m_198 > arg1)) {
        return &arg0->m_8[0];
    } else {
        return &arg0->m_8[arg1];
    }
}
