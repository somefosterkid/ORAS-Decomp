//! 0x003960E8 sub_main_003960E8
#include "types.h"
#include "main/Unk_main_struct_003960E8.h"
#include "main/Unk_main_struct_003960E8_A1.h"
#include "Unk_main_small_00353EDC.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern s32 data_005A55FC;
#include "Unk_main_small_00353EDC.h"

extern "C" void sub_main_003960E8(Unk_main_struct_003960E8 *arg0, Unk_main_struct_003960E8_A1 *arg1) {
    s32 *temp_r1;

    if (arg0->m_20 != 0) {
        return;
    }
    temp_r1 = (s32 *)(arg1->m_20);
    if (temp_r1 != 0) {
        arg0->m_20 = (s32) *temp_r1;
        return;
    }
    while (1) {
        if (data_006173F0.m_6c != 0) {
            data_006173F0.m_6c(&data_005A55FC);
        }
    }
}
