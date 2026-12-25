//@flags: fpreg
//! DllField:0x000512B4 sub_DllField_000512B4
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/FieldScriptVm.h"
#include "DllField/sub_DllField_00001390.h"
#include "DllField/sub_DllField_000013E8.h"
#include "DllField/FieldEvActor.h"
#include "proto/sub_DllField_00000BD0.h"
#include "DllField/sub_DllField_0009018C.h"
#include "DllField/sub_DllField_00001B48.h"

extern "C" int sub_DllField_000512B4(AMX *amx, const cell *params)
{
    s16 id = params[1];
    FieldScriptSys *vm = static_cast<FieldScriptSys *>(amx->userdata);
    FieldSysGlobal *sys = sub_DllField_00001048();
    FieldScriptWork *work = vm->m_90;
    if (id == -1) {
        if (work->m_10 != 0) {
            id = sub_DllField_000013E8(static_cast<FieldMoveActor *>(work->m_10));
        } else {
            id = 0;
        }
    }
    if (sys->m_0c->m_48 == 0) {
        sub_DllField_00000330(0, 0, 0);
        return 0;
    }
    FieldMgr60 *table = sub_DllField_0008C078(sys->m_0c->m_48);
    FieldMoveActor *target = sub_DllField_000022B8(table, id);
    if (target) {
        u32 state = 0;
        FieldMoveActor *found;
        while ((found = sub_DllField_00001390(table, &state, 0)) != 0) {
            FieldEvActor *actor = sub_DllField_00000BD0(found);
            if (actor) {
                if (actor->m_224 == target) {
                    sub_DllField_0009018C(actor, 1, actor->m_224);
                }
            }
        }
        sub_DllField_00001B48(table, target);
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
    return 0;
}
