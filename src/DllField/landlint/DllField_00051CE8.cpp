//! DllField:0x00051CE8 sub_DllField_00051CE8
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
#include "DllField/Unk_DllField_000C62E0.h"
#include "DllField/FieldScriptVm.h"
#include "DllField/sub_DllField_00000438.h"
#include "DllField/sub_DllField_00002928.h"

extern "C" u32 sub_DllField_00051CE8(AMX *amx, const cell *params)
{
    Unk_main_CueReader *reader = sub_DllField_00000B30(sub_DllField_00001048()->m_sys0C->m_1c->m_14, 0);
    if (reader == 0) {
        sub_DllField_00000330(0, 0, 0);
    } else {
        u32 id = sub_DllField_00000B40(reader);
        sub_DllField_00002928(sub_DllField_00000438(static_cast<FieldScriptSys *>(amx->userdata)->m_90->m_134text), id);
    }
    return 0;
}
