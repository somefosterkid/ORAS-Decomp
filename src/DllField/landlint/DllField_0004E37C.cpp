//! DllField:0x0004E37C sub_DllField_0004E37C
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/sub_DllField_00001AA0.h"
#include "proto/sub_DllField_00001D30.h"

extern "C" cell sub_DllField_0004E37C(AMX *amx, const cell *params) {
    u16 id = params[1];
    s32 on;
    if (params[2] != 0) {
        on = 1;
    } else {
        on = 0;
    }
    FieldMoveActor *actor = sub_DllField_000022B8(sub_DllField_0008C078(sub_DllField_00001048()->m_0c->m_48), id);
    if (actor != 0) {
        if (on != 0) {
            sub_DllField_00001AA0(actor, 0x400);
        } else {
            sub_DllField_00001D30(actor, 0x400);
        }
    }
    return 0;
}
