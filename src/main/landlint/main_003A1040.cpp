//! 0x003A1040 sub_main_003A1040
#include "types.h"
#include "main/Unk_main_struct_003A1040.h"
#include "Unk_main_small_00353EDC.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern s32 data_005A55FC;
#include "Unk_main_small_00353EDC.h"

extern "C" void sub_main_003A1040(Unk_main_struct_003A1040 *arg0, s32 arg1, u32 arg2) {
    if (arg0->m_6 != 1) {
        while (1) {
            if (data_006173F0.m_6c != 0) {
                data_006173F0.m_6c(&data_005A55FC);
            }
        }
    }
    if (arg2 < 8U) {
        arg0->m_54[arg2] = arg1;
    }
}
