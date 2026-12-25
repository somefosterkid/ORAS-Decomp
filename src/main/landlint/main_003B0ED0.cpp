//! 0x003B0ED0 sub_main_003B0ED0
#include "types.h"
#include "main/Unk_main_Global_00617A04.h"
#include "main/sub_main_0016B6D4.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" s32 sub_main_003B0ED0(void) {
    s32 var_r0;
    u8 temp_r4;
    u8 temp_r5;
    Unk_main_Global_00617A04 *global = &data_00617A04;
    temp_r4 = sub_main_0016B6D4(global->m_14, 0x1A);
    u8 temp_r6;
    temp_r6 = sub_main_0016B6D4(global->m_14, 0x1B);
    temp_r5 = sub_main_0016B6D4(global->m_14, 0x1C);
    if (temp_r4 == temp_r6) {
        if (temp_r4 == temp_r5) {
            var_r0 = 0;
        } else {
            var_r0 = 1;
        }
        return var_r0;
    }
    if (temp_r4 == temp_r5) {
        sub_00126174(0, 0, 0);
    }
    if (temp_r6 == temp_r5) {
        sub_00126174(0, 0, 0);
    }
    return 2;
}
