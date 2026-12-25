//@flags: fpreg
//! DllField:0x00053528 sub_DllField_00053528
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
#include "DllField/Unk_DllField_000C62E0.h"
#include "DllField/FieldScriptVm.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/sub_DllField_00000438.h"
#include "DllField/sub_DllField_00002AA0.h"
extern "C" s32 sub_DllField_00053528(AMX *amx, const cell *params) {
    s16 id = (s16) params[1];
    u16 flag = (u16) params[2];
    Unk_main_CueReader *reader = sub_DllField_00000B30(sub_DllField_00001048()->m_sys0C->m_1c->m_14, id);
    if (reader == 0) {
        sub_DllField_00000330(0, 0, 0);
    } else {
        s32 cue = sub_DllField_00000B40(reader);
        sub_DllField_00002AA0(cue, sub_DllField_00000438(static_cast<FieldScriptSys *>(amx->userdata)->m_90->m_134text), (u8) flag);
    }
    return 0;
}
