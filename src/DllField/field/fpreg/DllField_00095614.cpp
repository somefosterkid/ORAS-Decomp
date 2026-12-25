//@flags: fpreg
//! DllField:0x00095614 sub_DllField_00095614
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/sub_DllField_00003730.h"

extern "C" s32 sub_DllField_00095614(s32 value, FieldScriptArgs *fieldScriptArgs) {
    s32 value2;
    u16 value3;
    u16 value4;
    u16 value5;
    u16 value6;
    u16 value7;
    u16 value8;
    value3 = (u16) fieldScriptArgs->m_word[1];
    u16 value9 = value3;
    value2 = (fieldScriptArgs->m_word[2] != 0) ? 1 : 0;
    value7 = (u16) fieldScriptArgs->m_word[3];
    value8 = value7;
    value4 = (u16) fieldScriptArgs->m_word[4];
    value5 = value4;
    value6 = (u16) fieldScriptArgs->m_word[5];
    u16 value10 = value9;
    u16 value11 = value6;
    sub_DllField_00003730(sub_DllField_00001048()->m_0c->m_64, (s16) value10, value2, value8, value5, value11);
    return 0;
}
