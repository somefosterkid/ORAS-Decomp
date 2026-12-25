//! 0x003B0BCC sub_main_003B0BCC
#include "types.h"
#include "main/Unk_main_Global_00617A04.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" u32 sub_main_003B0BCC(u32 index) {
    if (index > 0x2D1U) {
        sub_00126174(0, 0, 0);
        return index;
    }
    if (index != 0x124) {
        return data_00617A04.m_4C[index];
    }
    return 0x122U;
}
