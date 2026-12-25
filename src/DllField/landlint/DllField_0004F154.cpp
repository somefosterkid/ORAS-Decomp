//! DllField:0x0004F154 sub_DllField_0004F154
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/sub_DllField_00001F00.h"
extern "C" s32 sub_DllField_0004F154(FieldScriptVm *vm, FieldScriptArgs *args)
{
    s32 id = (s16)args->m_word[1];
    FieldMgr60 *table = sub_DllField_0008C078(sub_DllField_00001048()->m_0c->m_48);
    FieldScriptWork *work = vm->m_44->m_90;
    void *obj = id != -1 ? sub_DllField_000022B8(table, id) : work->m_10;
    if (obj != 0) {
        sub_DllField_00001F00(obj, 0);
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
    return 0;
}
