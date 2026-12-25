//@flags: fpreg
//! DllField:0x00096214 sub_DllField_00096214
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/sub_DllField_00003810.h"

extern "C" s32 sub_DllField_00096214(s32 value, FieldScriptArgs *fieldScriptArgs) {
    u16 value2;
    u16 value3;
    u8 value4;

    value3 = (u16) fieldScriptArgs->m_word[1];
    FieldScriptArgs *fieldScriptArgs2 = fieldScriptArgs;  // needed for the match
    value2 = (u16) fieldScriptArgs2->m_word[2];
    value4 = ((u8) fieldScriptArgs->m_word[3]);
    if ((u16) fieldScriptArgs->m_word[4] != 1) {
        sub_DllField_00000330(0, 0, 0);
    }
    sub_DllField_00003810(sub_DllField_00001048()->m_2c, 2, value3, value2, value4);
    return 0;
}