//! DllField:0x0005FAE4 sub_DllField_0005FAE4
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/sub_DllField_000032E8.h"

extern "C" s32 sub_DllField_0005FAE4(FieldScriptVm *vm, FieldScriptArgs *args)
{
    s32 id = args->m_word[1];
    Unk_DllField_EffectWork *global = sub_DllField_00001048();
    FieldSysMgr *sys = global->m_0c;
    FieldScriptSys *script = vm->m_44;
    FieldMgr48 *world = sys->m_48;
    FieldScriptWork *work = script->m_90;
    FieldMoveActor *actor = sub_DllField_000022B8(sub_DllField_0008C078(world), id);
    if (actor != 0) {
        sub_DllField_000032E8(work, actor);
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
    return 0;
}
