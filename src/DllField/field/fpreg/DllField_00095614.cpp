//@flags: fpreg
//! DllField:0x00095614 sub_DllField_00095614
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/sub_DllField_00003730.h"

extern "C" s32 sub_DllField_00095614(s32 arg0, FieldScriptArgs *arg1) {
    FieldScriptArgs *arg1_c = arg1;
    s32 var_r8;
    u16 temp_r4;
    u16 temp_r5;
    u16 temp_r5_c;
    u16 temp_r6;
    u16 temp_r7;
    u16 temp_r7_c2;
    u16 temp_r7_c;
    temp_r4 = (u16) arg1_c->m_word[1];
    u16 temp_r4_in = temp_r4;
    var_r8 = (arg1_c->m_word[2] != 0) ? 1 : 0;
    temp_r7 = (u16) arg1_c->m_word[3];
    temp_r7_c2 = temp_r7;
    temp_r7_c = temp_r7_c2;
    temp_r5 = (u16) arg1_c->m_word[4];
    temp_r5_c = temp_r5;
    temp_r6 = (u16) arg1_c->m_word[5];
    u16 temp_r4_t59 = temp_r4_in;
    u16 temp_r6_t5 = temp_r6;
    sub_DllField_00003730(sub_DllField_00001048()->m_0c->m_64, (s16) temp_r4_t59, var_r8, temp_r7_c, temp_r5_c, temp_r6_t5);
    return 0;
}
