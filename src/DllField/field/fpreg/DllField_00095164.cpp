//@flags: fpreg
//! DllField:0x00095164 sub_DllField_00095164
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/sub_DllField_00000C18.h"
#include "DllField/sub_DllField_00000C28.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005D4684.h"

extern "C" s32 sub_DllField_00095164(s32 arg0, FieldScriptArgs *arg1) {
    f32 temp_s16;
    f32 temp_s17;
    Unk_main_EventManager *temp_r6;
    u16 temp_r5;
    FieldSysGlobal *temp_r0;
    FieldSysMgr *temp_r0_2;
    temp_r5 = (u16) arg1->m_word[1];
    temp_r0 = sub_DllField_00001048();
    temp_s17 = sub_DllField_000013E0(temp_r0)->m_90f;
    temp_r0_2 = temp_r0->m_0c;
    temp_s16 = temp_r0_2->m_64f;
    {
        FieldMgr48 *c16_0 = temp_r0_2->m_48;
        temp_r6 = c16_0->m_60->m_18events;
    }
    Unk_main_vtable_005D4684 *obj = new (sub_DllField_00000C18(temp_r6)) Unk_main_vtable_005D4684(sub_DllField_00000C18(temp_r6));
    sub_DllField_00000C28(temp_r6, obj);
    obj->m_20 = temp_r5;
    obj->m_24 = temp_s17;
    obj->m_1c = temp_s16;
    return 0;
}
