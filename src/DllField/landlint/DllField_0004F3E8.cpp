//! DllField:0x0004F3E8 sub_DllField_0004F3E8
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
#include "DllField/FieldSysChain.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/sub_DllField_000026E8.h"

extern "C" cell sub_DllField_0004F3E8(AMX *amx, const cell *params) {
    u16 id = params[1];
    u16 n = params[2];
    if (id >= 0xAE) {
        sub_DllField_00000330(0, 0, 0);
        return 0;
    }
    return sub_DllField_000026E8(&sub_DllField_00001048()->m_sys0C->m_1c->m_work->m_20400, id, n);
}
