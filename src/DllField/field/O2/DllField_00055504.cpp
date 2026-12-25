//@flags: O2
//! DllField:0x00055504 sub_DllField_00055504
#include "types.h"
#include "DllField/FieldScriptCalls.h"
extern "C" u16 sub_DllField_00055504(FieldScriptVm *vm, FieldScriptArgs *args)
{
    FieldScriptSys *script = vm->m_44;
    sub_DllField_00001048();
    s32 slot = args->m_word[1];
    FieldScriptWork *work = script->m_90;
    if ((u32) (u8) slot >= 2U) {
        sub_DllField_00000330(0, 0, 0);
    }
    u16 *p = &work->m_14c[(u8) slot].m_actor;
    return *p;
}
