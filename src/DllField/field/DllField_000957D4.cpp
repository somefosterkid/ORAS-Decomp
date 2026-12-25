//! DllField:0x000957D4 sub_DllField_000957D4
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/FieldRandom.h"
#include "DllField/sub_DllField_00003758.h"

extern "C" s32 sub_DllField_000957D4(s32 arg0, FieldScriptArgs *arg1) {
    s32 var_r0;
    s32 var_r2;
    u16 temp_r4;
    u16 temp_r4_c;
    FieldScriptUnit64 *temp_r5;

    temp_r4 = (u16) arg1->m_word[1];
    temp_r4_c = temp_r4;
    temp_r5 = sub_DllField_00001048()->m_0c->m_64;
    if (temp_r5->m_af0 == 0) {
        if (temp_r4_c == 0) {
            var_r0 = 0;
        } else {
            var_r0 = 1;
        }
        if (temp_r5->m_838 != var_r0) {
            sub_DllField_00000330(0, 0, 0);
        }
        switch (temp_r4_c) {                          /* irregular */
        case 1:
            var_r2 = sub_DllField_00000BF8(0x32);
            break;
        case 0:
        case 2:
            var_r2 = sub_DllField_00000BF8(0x14) + 0x32;
            break;
        case 3:
            var_r2 = sub_DllField_00000BF8(0x28) + 0x5A;
            break;
        default:
            var_r2 = sub_DllField_00000BF8(0x3C) + 0x82;
            break;
        }
        sub_DllField_00003758(temp_r5, 0, var_r2);
    }
    return 0;
}
