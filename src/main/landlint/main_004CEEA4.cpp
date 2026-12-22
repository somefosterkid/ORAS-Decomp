//! 0x004CEEA4 sub_main_004CEEA4
#include "types.h"
#include "main/Unk_main_struct_004CEEA4.h"
#include "Unk_main_small_00353EDC.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern s32 data_005A55FC;
#include "Unk_main_small_00353EDC.h"

extern "C" s32 sub_main_004CEEA4(Unk_main_struct_004CEEA4 *arg0) {
    if (arg0->m_6 == 1) {
        return arg0->m_48;
    }
    while (1) {
        if (data_006173F0.m_6c != 0) {
            data_006173F0.m_6c(&data_005A55FC);
        }
    }
}
