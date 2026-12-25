//! DllField:0x0004D110 sub_DllField_0004D110
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/sub_DllField_000022E8.h"
#include "DllField/sub_DllField_00001B70.h"
#include "DllField/sub_DllField_000011C8.h"

extern "C" u32 sub_DllField_0004D110(FieldScriptVm *vm, const cell *params) {
    cell *addr;
    s32 type = params[1];
    sub_DllField_000022E8(vm, params[2], &addr);
    if (type == 0x7A206720) {
        s16 id = *addr;
        if (id == -1) {
            if (vm->m_44->m_90->m_actor != 0) {
                id = sub_DllField_000013E8(vm->m_44->m_90->m_actor);
            } else {
                return -1U;
            }
        }
        FieldSysMgr *sys = sub_DllField_00001048()->m_0c;
        if (!(id != 0xFF)) {
            return sys->m_1c->m_124;
        } else {
            FieldMoveActor *actor = sub_DllField_000022B8(sub_DllField_0008C078(sys->m_48), id);
            if (actor != 0) {
                return sub_DllField_00001B70(actor);
            }
            return -1U;
        }
    }
    if (type != 0x6C7A6720) {
        return 0;
    }
    sub_DllField_00001048();
    return sub_DllField_000011C8(sub_DllField_00001048()->m_0c->m_1c->m_work->m_ef0);
}
