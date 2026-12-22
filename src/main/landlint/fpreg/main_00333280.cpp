//@flags: fpreg
//! 0x00333280 sub_main_00333280
#include "types.h"
#include "main/Unk_main_struct_00333280.h"
#include "main/Unk_main_struct_00333280_12C.h"
#include "main/Unk_main_struct_00333280_12C_0.h"
#include "main/Unk_main_struct_00333280_130.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "proto/sub_main_0018F360.h"

extern "C" void sub_main_00333280(Unk_main_struct_00333280_130 *arg0, s32 arg1, Unk_main_struct_00333280 *arg2) {
    Unk_main_struct_00333280_12C *temp_r0;
    Unk_main_struct_00333280_130 *cur;
    Unk_main_struct_00333280_130 *n;

    if ((arg1 != 0) && (arg1 != 2)) {

    } else {
        sub_main_0018F360((u8 *)arg0);
    }
    temp_r0 = arg2->m_12c;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_20((u8 **)temp_r0, (u8 *)arg0);
    }
    cur = arg2->m_130;
    if (cur == arg0) {
        cur = arg0->m_1a8;
        arg2->m_130 = cur;
    } else {
        while (cur->m_1a8 != 0) {
            n = cur->m_1a8;
            if (n == arg0) {
                cur->m_1a8 = arg0->m_1a8;
                return;
            }
            cur = n;
        }
    }
}
