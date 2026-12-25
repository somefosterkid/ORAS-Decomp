//! DllField:0x000523D4 sub_DllField_000523D4
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/FieldEvActor.h"
#include "proto/sub_DllField_00000BD0.h"
#include "DllField/sub_DllField_000029C8.h"
#include "DllField/sub_DllField_000029D0.h"
#include "DllField/sub_DllField_0007E910.h"

extern "C" cell sub_DllField_000523D4(AMX *amx, const cell *params)
{
    FieldMoveActor *target;
    FieldEvActor *actor;
    u16 id = params[1];
    u16 flag = params[2];
    if ((target = sub_DllField_000022B8(sub_DllField_0008C078(sub_DllField_00001048()->m_0c->m_48), id)) != 0) {
        actor = sub_DllField_00000BD0(target);
        if (flag != 0) {
            sub_DllField_000029C8(target);
            if (actor != 0) {
                sub_DllField_0007E910(actor, 0.0f);
            }
        } else {
            sub_DllField_000029D0(target);
            if (actor != 0) {
                sub_DllField_0007E910(actor, 1.0f);
            }
        }
    }
    return 0;
}
