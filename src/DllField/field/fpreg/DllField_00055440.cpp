//@flags: fpreg
//! DllField:0x00055440 sub_DllField_00055440
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "proto/sub_DllField_00000BD0.h"

extern "C" u32 sub_DllField_0007E4A4(FieldEvActor *actor);
extern "C" void sub_DllField_0009018C(FieldEvActor *actor, void *a);
extern "C" s32 sub_DllField_00055440(FieldScriptVm *vm, FieldScriptArgs *args)
{
    FieldScriptSys *script = vm->m_44;
    s32 id = (s16)args->m_word[1];
    FieldSysMgr *sys0C = sub_DllField_00001048()->m_0c;
    sys0C->m_48->Get164();
    FieldMgr48 *world = sys0C->m_48;
    FieldScriptWork *work = script->m_90;
    FieldMgr60 *table = sub_DllField_0008C078(world);
    void *obj;
    if (id == -1) {
        obj = work->m_10;
    } else {
        obj = sub_DllField_000022B8(table, id);
    }
    if (obj != 0) {
        sub_DllField_00000BD0(obj);
        FieldEvActor *actor = sub_DllField_00000BD0(obj);
        if (actor != 0 && sub_DllField_0007E4A4(actor) != 0) {
            sub_DllField_0009018C(actor, 0);
            return 1;
        }
    }
    return 0;
}
