//! DllField:0x00058288 sub_DllField_00058288
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/FieldScriptArgs.h"
#include "DllField/Unk_DllField_000C62E0.h"
#include "DllField/sub_DllField_000E5DC8.h"
#include "DllField/sub_DllField_000189E0.h"

extern "C" u32 sub_DllField_00058288(FieldScriptVm *, const FieldScriptArgs *args)
{
    FieldSysMgr *mgr = sub_DllField_00001048()->m_0c;
    FieldMgr164 *self = sub_DllField_000E5DC8(mgr->m_48);
    Unk_main_CueReader *way = sub_DllField_00000B30(mgr->m_1c->m_14, args->m_word[1]);
    sub_DllField_000189E0(self, mgr->m_18, way, 0);
    return 0;
}
