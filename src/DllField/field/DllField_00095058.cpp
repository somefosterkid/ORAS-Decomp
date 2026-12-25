//! DllField:0x00095058 sub_DllField_00095058
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "main/sub_0045D0E4.h"

extern "C" s32 sub_DllField_00095058(s32 value, FieldScriptArgs *fieldScriptArgs) {
    s32 value2;
    u8 value3;
    u8 value4;
    FieldSysMgr *fieldSysMgr;
    if (fieldScriptArgs->m_word[1] != 0) {
        value2 = 1;
    } else {
        value2 = 0;
    }
    value3 = (u8) fieldScriptArgs->m_word[2];
    value4 = value3;
    fieldSysMgr = sub_DllField_00001048()->m_0c;
    if (fieldSysMgr->m_64->m_ae1 != 0) {
        return fieldSysMgr->m_64->m_af8;
    }
    return sub_0045D0E4(&fieldSysMgr->m_1c->m_work->m_195e0, value4, value2);
}
