//@flags: fpreg
//! DllField:0x00058A18 sub_DllField_00058A18
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "proto/sub_DllField_00000BD0.h"
#include "DllField/sub_DllField_0007E6A0.h"
#include "DllField/sub_DllField_0008EBE0.h"

extern "C" s32 sub_DllField_00058A18(FieldScriptVm *vm, FieldScriptArgs *args)
{
    FieldScriptSys *script = vm->m_44;
    s32 id = (s16)args->m_word[1];
    FieldSysMgr *sys = sub_DllField_00001048()->m_0c;
    FieldMgr164 *player = sys->m_48->Get164();
    FieldScriptWork *work = script->m_90;
    FieldMoveActor *actor = id == -1 ? static_cast<FieldMoveActor *>(work->m_10) : sub_DllField_000022B8(sub_DllField_0008C078(sys->m_48), id);
    if (actor != 0) {
        FieldMoveActor *self = player->m_c;
        if (self != 0) {
            FieldEvActor *part = sub_DllField_00000BD0(self);
            if (part != 0) {
                sub_DllField_0007E6A0(part, actor);
                sub_DllField_0008EBE0(part, 0, 0);
            }
        }
        FieldEvActor *part = sub_DllField_00000BD0(actor);
        if (part != 0 && self != 0) {
            sub_DllField_0007E6A0(part, self);
            sub_DllField_0008EBE0(part, 1, 0);
        }
    }
    return 0;
}
