//@flags: fpreg
//! DllField:0x00095CE8 sub_DllField_00095CE8
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/sub_DllField_00000C18.h"
#include "DllField/sub_DllField_00000C28.h"
#include "DllField/Unk_DllField_Event_00095CE8.h"

extern "C" s32 sub_DllField_00095CE8(s32 unused, FieldScriptArgs *fieldScriptArgs) {
    f32 value;
    f32 value2;
    Unk_main_EventManager *events;
    s32 value3;
    u16 value4;
    u8 value5;
    Unk_DllField_EffectWork *fieldSysGlobal;

    value5 = (u8) fieldScriptArgs->m_word[1];
    value4 = (u16) fieldScriptArgs->m_word[2];
    fieldSysGlobal = sub_DllField_00001048();
    value = sub_DllField_000013E0(fieldSysGlobal)->m_90f;
    value2 = fieldSysGlobal->m_0c->m_64f;
    {  FieldMgr60 *fieldMgr60 = fieldSysGlobal->m_0c->m_48->m_60; events = fieldMgr60->m_18events; }  // needed for the match
    Unk_DllField_Event_00095CE8 *ev = new (sub_DllField_00000C18(events)) Unk_DllField_Event_00095CE8(sub_DllField_00000C18(events));
    sub_DllField_00000C28(events, ev);
    Unk_DllField_Event_00095CE8 *made = ev;  // needed for the match
    value3 = value5 == 0;
    if (value5 == 0) {
        value5 = 2;
    } else {
        value3 = value5 == 1;
    }
    if (!value3) {
        if (value5 == 2) {
            value5 = 0;
        } else {
            value5 = 2;
            sub_DllField_00000330(0, 0, 0);
        }
    }
    made->m_18 = value;
    made->m_28 = value5;
    made->m_2a = value4;
    made->m_1c = value2;
    return 0;
}
