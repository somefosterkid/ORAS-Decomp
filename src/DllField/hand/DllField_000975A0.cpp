//@flags: fpreg
//! DllField:0x000975A0 sub_DllField_000975A0
#include "types.h"
#include "DllField/FieldSysChain.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_975A0_Arg1.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/sub_DllField_00000330.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00002350.h"
#include "DllField/sub_DllField_00002358.h"
#include "DllField/sub_DllField_00002360.h"
#include "DllField/sub_DllField_00004878.h"
#include "DllField/sub_DllField_0007F49C.h"

extern "C" s32 sub_DllField_000975A0(s32 value, Unk_DllField_975A0_Arg1 *value2)
{
    u16 id;
    s8 value3;
    Unk_DllField_EffectWork *effectWork;
    Unk_main_Entry_004E436C *entry;
    FieldMoveActor *actor;
    s16 value4;
    s16 value5;

    id = (u16) value2->m_4;
    if (value2->m_8 != 0) {
        value3 = 1;
    } else {
        value3 = 0;
    }
    effectWork = sub_DllField_00001048();
    if (!((entry = sub_DllField_00004878(effectWork->m_10, id)) != 0)) {
        sub_DllField_00000330(0, 0, 0);
        return 0;
    } else {
        entry->m_1e = value3;
        if (value3 != 0) {
            if ((actor = sub_DllField_000022B8(sub_DllField_0008C078(effectWork->m_0c->m_48), id)) != 0) {
                value4 = (s16) sub_DllField_0007F49C(value, (s16) id, 0, 9, 0);
                value5 = (s16) sub_DllField_0007F49C(value, (s16) id, 2, 9, 0);
                sub_DllField_00002350(actor, value4);
                sub_DllField_00002358(actor, value5);
                sub_DllField_00002360(actor, 0xfff0);
                sub_DllField_00001F00(actor, 0);
            } else {
                sub_DllField_00000330(0, 0, 0);
            }
        }
    }
    return 0;
}
