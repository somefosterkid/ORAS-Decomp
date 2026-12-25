//@flags: fpreg
//! DllField:0x00095164 sub_DllField_00095164
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/sub_DllField_00000C18.h"
#include "DllField/sub_DllField_00000C28.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005D4684.h"

extern "C" s32 sub_DllField_00095164(s32 value, FieldScriptArgs *fieldScriptArgs) {
    f32 value2;
    f32 value3;
    Unk_main_EventManager *events;
    u16 value4;
    Unk_DllField_EffectWork *fieldSysGlobal;
    value4 = (u16) fieldScriptArgs->m_word[1];
    fieldSysGlobal = sub_DllField_00001048();
    value3 = sub_DllField_000013E0(fieldSysGlobal)->m_90f;
    value2 = fieldSysGlobal->m_0c->m_64f;
    {  // needed for the match
        FieldMgr48 *fieldMgr48 = fieldSysGlobal->m_0c->m_48;
        events = fieldMgr48->m_60->m_18events;
    }
    Unk_main_vtable_005D4684 *obj = new (sub_DllField_00000C18(events)) Unk_main_vtable_005D4684(sub_DllField_00000C18(events));
    sub_DllField_00000C28(events, obj);
    obj->m_20 = value4;
    obj->m_24 = value3;
    obj->m_1c = value2;
    return 0;
}
