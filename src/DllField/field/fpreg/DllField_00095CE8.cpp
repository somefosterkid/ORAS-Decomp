//@flags: fpreg
//! DllField:0x00095CE8 sub_DllField_00095CE8
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/sub_DllField_00000C18.h"
#include "DllField/sub_DllField_00000C28.h"
#include "DllField/Unk_DllField_Event_00095CE8.h"

extern "C" s32 sub_DllField_00095CE8(s32 unused, FieldScriptArgs *arg1) {
    f32 temp_s16;
    f32 temp_s17;
    Unk_main_EventManager *temp_r7;
    s32 var_z;
    u16 temp_r6;
    u8 var_r4;
    FieldSysMgr *temp_r0;
    FieldSysGlobal *temp_r5;

    var_r4 = (u8) arg1->m_word[1];
    temp_r6 = (u16) arg1->m_word[2];
    temp_r5 = sub_DllField_00001048();
    temp_s16 = sub_DllField_000013E0(temp_r5)->m_90f;
    temp_r0 = temp_r5->m_0c;
    temp_s17 = temp_r0->m_64f;
    { FieldMgr48 *c19_0 = temp_r0->m_48; FieldMgr60 *c19_1 = c19_0->m_60; temp_r7 = c19_1->m_18events; }
    Unk_DllField_Event_00095CE8 *ev = new (sub_DllField_00000C18(temp_r7)) Unk_DllField_Event_00095CE8(sub_DllField_00000C18(temp_r7));
    sub_DllField_00000C28(temp_r7, ev);
    Unk_DllField_Event_00095CE8 *made = ev;
    var_z = var_r4 == 0;
    if (var_r4 == 0) {
        var_r4 = 2;
    } else {
        var_z = var_r4 == 1;
    }
    if (!var_z) {
        if (var_r4 == 2) {
            var_r4 = 0;
        } else {
            var_r4 = 2;
            sub_DllField_00000330(0, 0, 0);
        }
    }
    made->m_18 = temp_s16;
    made->m_28 = var_r4;
    made->m_2a = temp_r6;
    made->m_1c = temp_s17;
    return 0;
}
