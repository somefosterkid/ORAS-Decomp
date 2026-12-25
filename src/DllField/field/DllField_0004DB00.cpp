//! DllField:0x0004DB00 sub_DllField_0004DB00
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/FieldScriptCalls.h"
#include "proto/sub_DllField_00001D30.h"
#include "DllField/sub_DllField_00001AA0.h"

extern "C" s32 sub_DllField_0004DB00(FieldScriptVm *vm, const cell *params) {
    s16 id = params[1];
    s16 id2 = id;
    s32 on;
    if (params[2] != 0) {
        on = 1;
    } else {
        on = 0;
    }
    FieldMgr60 *table = sub_DllField_0008C078(sub_DllField_00001048()->m_0c->m_48);
    FieldScriptWork *work = vm->m_44->m_90;
    void *actor;
    if (id2 != -1) {
        actor = sub_DllField_000022B8(table, id2);
    } else {
        actor = work->m_10;
    }
    if (actor != 0) {
        if (on != 0) {
            sub_DllField_00001AA0(actor, 0x20000);
        } else {
            sub_DllField_00001D30(actor, 0x20000);
        }
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
    return 0;
}
