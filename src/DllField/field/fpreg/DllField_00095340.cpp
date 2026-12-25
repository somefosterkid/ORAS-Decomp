//@flags: fpreg
//! DllField:0x00095340 sub_DllField_00095340
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/sub_DllField_00000C18.h"
#include "DllField/sub_DllField_00000C28.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005D46C4.h"

extern "C" s32 sub_DllField_00095340(s32 arg0, FieldScriptArgs *arg1) {
    u16 temp_r5 = (u16) arg1->m_word[1];
    u8 var_r6 = (arg1->m_word[2] != 0) ? 1 : 0;
    FieldSysGlobal *temp_r4;
    FieldSysMgr *temp_r0;
    f32 temp_s16;
    f32 temp_s17;
    Unk_main_EventManager *temp_r7;

    temp_r4 = sub_DllField_00001048();
    temp_s17 = sub_DllField_000013E0(temp_r4)->m_90f;
    temp_r0 = temp_r4->m_0c;
    temp_s16 = temp_r0->m_64f;
    { FieldMgr48 *c16_0 = temp_r0->m_48; temp_r7 = c16_0->m_60->m_18events; }
    Unk_main_vtable_005D46C4 *obj = new (sub_DllField_00000C18(temp_r7)) Unk_main_vtable_005D46C4(sub_DllField_00000C18(temp_r7));
    sub_DllField_00000C28(temp_r7, obj);
    obj->m_22 = temp_r5;
    obj->m_24 = temp_s17;
    obj->m_1c = temp_s16;
    obj->m_20 = var_r6;
    return 0;
}
