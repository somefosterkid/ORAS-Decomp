//! DllField:0x0004E200 sub_DllField_0004E200
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/sub_DllField_00002408.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/sub_DllField_00002560.h"

extern "C" cell sub_DllField_0004E200(AMX *amx, const cell *params) {
    cell v1 = params[1];
    cell v2 = params[2];
    u8 dir = v2;
    u16 id = v1;
    FieldMoveActor *actor = sub_DllField_000022B8(sub_DllField_0008C078(sub_DllField_00001048()->m_0c->m_48), id);
    if (actor != 0) {
        if (sub_DllField_00002408(actor) == dir) {
            return 0;
        }
        switch (sub_DllField_000013D0(actor)) {
        case 0:
            sub_DllField_00002560(actor, dir, 0);
            break;
        case 7:
            sub_DllField_00002560(actor, dir, 7);
            break;
        default:
            sub_DllField_00000330(0, 0, 0);
            break;
        }
    }
    return 0;
}
