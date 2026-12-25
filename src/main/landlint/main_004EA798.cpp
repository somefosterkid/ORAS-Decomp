//! 0x004EA798 sub_main_004EA798
#include "types.h"
#include "main/Unk_batch_004E62F8.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" u32 *sub_main_004EA798(Unk_sub_main_004EA798_Arg0 *value, u32 index) {
    if (value->m_198 <= index) {
        sub_00126174(0, 0, 0);
    }
    if (!(value->m_198 > index)) {
        return &value->m_8[0];
    } else {
        return &value->m_8[index];
    }
}
