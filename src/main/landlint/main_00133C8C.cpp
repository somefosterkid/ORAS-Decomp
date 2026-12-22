//! 0x00133C8C sub_main_00133C8C
#include "types.h"
#include "main/sub_main_00145D88.h"
#include "main/sub_main_00148274.h"
#include "glob/Unk_data_00617298.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






#include "glob/Unk_data_00617298.h"
extern "C" Unk_data_00617298 data_00617298;
extern s32 data_0068A8EC;

extern "C" s32 sub_main_00133C8C(void) {
    s32 var_r0;

    var_r0 = data_00617298.m_0 & ~data_00617298.m_1;
    if (var_r0 != 0) {
        sub_main_00145D88((u8 *)&data_00617298 + 8, 1);
        data_00617298.m_2 = 1;
        var_r0 = sub_main_00148274(&data_0068A8EC, 1);
        data_00617298.m_1 = 1;
    }
    return var_r0;
}
