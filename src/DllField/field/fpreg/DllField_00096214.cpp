//@flags: fpreg
//! DllField:0x00096214 sub_DllField_00096214
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/sub_DllField_00003810.h"

extern "C" s32 sub_DllField_00096214(s32 arg0, FieldScriptArgs *arg1) {
    u16 temp_r5;
    u16 temp_r6;
    u8 temp_r4_c;
    u8 temp_r4_c_c;

    temp_r6 = (u16) arg1->m_word[1];
    FieldScriptArgs *a_72 = arg1;
    u8 temp_r4_c_c2;
    temp_r5 = (u16) a_72->m_word[2];
    temp_r4_c = ((u8) arg1->m_word[3]);
    if ((u16) arg1->m_word[4] != 1) {
        sub_DllField_00000330(0, 0, 0);
    }
    temp_r4_c_c2 = temp_r4_c;
    temp_r4_c_c = temp_r4_c_c2;
    sub_DllField_00003810(sub_DllField_00001048()->m_2c, 2, temp_r6, temp_r5, temp_r4_c_c);
    return 0;
}