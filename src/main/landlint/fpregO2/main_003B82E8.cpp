//@flags: fpregO2
//! 0x003B82E8 sub_main_003B82E8
#include "types.h"
#include "proto/sub_main_00133150.h"
#include "main/sub_main_003BD310.h"
#include "main/Unk_main_struct_002BC9E4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern s32 data_005DE9BC;

extern "C" Unk_main_struct_002BC9E4 *sub_main_003B82E8(s32 af_p0) {
    Unk_main_struct_002BC9E4 *temp_r0;

    temp_r0 = (Unk_main_struct_002BC9E4 *)sub_main_003BD310(af_p0);
    temp_r0->m_0 = &data_005DE9BC;
    {
        s32 *at_1 = (s32 *)(&temp_r0->m_10);
        *at_1 = 0;
    }
    sub_main_00133150();
    return temp_r0;
}
