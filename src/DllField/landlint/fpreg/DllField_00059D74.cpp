//@flags: fpreg
//! DllField:0x00059D74 sub_DllField_00059D74
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/FieldScriptCalls.h"
#include "proto/sub_DllField_00000BD0.h"
#include "DllField/sub_DllField_0007E4A4.h"
#include "DllField/sub_DllField_0009018C.h"

extern "C" s32 sub_DllField_00059D74(FieldScriptVm *vm, const cell *params)
{
    FieldScriptSys *script = vm->m_44;
    s16 id = params[1];
    FieldSysMgr *sys = sub_DllField_00001048()->m_0c;
    FieldMgr164 *player = sys->m_48->Get164();
    FieldScriptWork *work = script->m_90;
    void *obj;
    if (id == -1) {
        obj = work->m_10;
    } else {
        obj = sub_DllField_000022B8(sub_DllField_0008C078(sys->m_48), id);
    }
    if (obj != 0) {
        FieldEvActor *actor = sub_DllField_00000BD0(player->m_c);
        if (actor != 0 && sub_DllField_0007E4A4(actor) != 0) {
            sub_DllField_0009018C(actor, 0);
        }
        FieldEvActor *other = sub_DllField_00000BD0(obj);
        if (other != 0 && sub_DllField_0007E4A4(other) != 0) {
            sub_DllField_0009018C(other, 0);
        }
    }
    return 0;
}
