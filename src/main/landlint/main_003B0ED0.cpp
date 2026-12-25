//! 0x003B0ED0 sub_main_003B0ED0
#include "types.h"
#include "main/Unk_main_Global_00617A04.h"
#include "main/sub_main_0016B6D4.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" s32 sub_main_003B0ED0(void) {
    s32 result;
    u8 value;
    u8 value2;
    Unk_main_Global_00617A04 *global = &data_00617A04;
    value = sub_main_0016B6D4(global->m_14, 0x1A);
    u8 value3;
    value3 = sub_main_0016B6D4(global->m_14, 0x1B);
    value2 = sub_main_0016B6D4(global->m_14, 0x1C);
    if (value == value3) {
        if (value == value2) {
            result = 0;
        } else {
            result = 1;
        }
        return result;
    }
    if (value == value2) {
        sub_00126174(0, 0, 0);
    }
    if (value3 == value2) {
        sub_00126174(0, 0, 0);
    }
    return 2;
}
