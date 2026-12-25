//@flags: fpreg
//! DllField:0x00095340 sub_DllField_00095340
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/sub_DllField_00000C18.h"
#include "DllField/sub_DllField_00000C28.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005D46C4.h"

extern "C" s32 sub_DllField_00095340(s32 value, FieldScriptArgs *fieldScriptArgs) {
    u16 value2 = (u16) fieldScriptArgs->m_word[1];
    u8 value3 = (fieldScriptArgs->m_word[2] != 0) ? 1 : 0;
    Unk_DllField_EffectWork *fieldSysGlobal;
    f32 value4;
    f32 value5;
    Unk_main_EventManager *events;

    fieldSysGlobal = sub_DllField_00001048();
    value5 = sub_DllField_000013E0(fieldSysGlobal)->m_90f;
    value4 = fieldSysGlobal->m_0c->m_64f;
    { FieldMgr48 *fieldMgr48 = fieldSysGlobal->m_0c->m_48; events = fieldMgr48->m_60->m_18events; }  // needed for the match
    Unk_main_vtable_005D46C4 *obj = new (sub_DllField_00000C18(events)) Unk_main_vtable_005D46C4(sub_DllField_00000C18(events));
    sub_DllField_00000C28(events, obj);
    obj->m_22 = value2;
    obj->m_24 = value5;
    obj->m_1c = value4;
    obj->m_20 = value3;
    return 0;
}
