//! DllField:0x00052464 sub_DllField_00052464
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/FieldScriptCalls.h"
#include "proto/sub_DllField_00001D30.h"
#include "DllField/sub_DllField_00001AA0.h"
extern "C" s32 sub_DllField_00052464(AMX *, const cell *params) {
    u16 id = (u16) params[1];
    u16 on = (u16) params[2];
    FieldMoveActor *actor = sub_DllField_000022B8(sub_DllField_0008C078(sub_DllField_00001048()->m_0c->m_48), id);
    if (actor != 0) {
        if (on != 0) {
            sub_DllField_00001D30(actor, 0x1000000);
        } else {
            sub_DllField_00001AA0(actor, 0x1000000);
        }
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
    return 0;
}
