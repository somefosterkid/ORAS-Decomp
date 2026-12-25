//! DllField:0x00095058 sub_DllField_00095058
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "main/sub_0045D0E4.h"

extern "C" s32 sub_DllField_00095058(s32 arg0, FieldScriptArgs *arg1) {
    s32 var_r5;
    u8 temp_r4;
    u8 temp_r4_c;
    FieldSysMgr *temp_r0;
    FieldScriptUnit64 *temp_r1;
    if (arg1->m_word[1] != 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    temp_r4 = (u8) arg1->m_word[2];
    temp_r4_c = temp_r4;
    temp_r0 = sub_DllField_00001048()->m_0c;
    temp_r1 = temp_r0->m_64;
    if (temp_r1->m_ae1 != 0) {
        return temp_r1->m_af8;
    }
    return sub_0045D0E4(&temp_r0->m_1c->m_work->m_195e0, temp_r4_c, var_r5);
}
