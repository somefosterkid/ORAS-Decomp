//@flags: fpreg
//! DllField:0x00059E2C sub_DllField_00059E2C
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/sub_DllField_00001F00.h"
extern "C" s32 sub_DllField_00059E2C(FieldScriptVm *cmd, const s32 *args)
{
    FieldScriptSys *msg = cmd->m_44;
    s16 id = args[1];
    FieldSysMgr *sys = sub_DllField_00001048()->m_0c;
    sys->m_48->Get164();
    FieldScriptWork *target = msg->m_90;
    void *handle;
    if (id == -1) {
        handle = target->m_10;
    } else {
        handle = sub_DllField_000022B8(sub_DllField_0008C078(sys->m_48), id);
    }
    if (handle != 0) {
        sub_DllField_00001F00(handle, 0xab);
    }
    return 0;
}
