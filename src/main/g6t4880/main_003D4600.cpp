//! 0x003D4600 sub_main_003D4600
#include "types.h"
#include "main/Unk_main_ScanTables3E829C.h"
#include "Unk_GroupLists_004416FC.h"
extern "C" s32 sub_main_003D4600(void) {
    s32 i;
    for (i = 0; i < 0x4E; i += 2) {
        if (data_005862E4[i].m_04 == 0x16C) return i + 1;
        if (data_005862E4[i + 1].m_04 == 0x16C) return i + 2;
    }
    sub_00126174(0, 0, 0);
    for (i = 0; i < 0x4E; i += 2) {
        if (data_005862E4[i].m_08 == 0x16) return i + 1;
        if (data_005862E4[i + 1].m_08 == 0x16) return i + 2;
    }
    sub_00126174(0, 0, 0);
    return 3;
}
