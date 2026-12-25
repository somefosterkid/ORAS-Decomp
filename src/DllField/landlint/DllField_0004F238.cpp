//! DllField:0x0004F238 sub_DllField_0004F238
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
#include "DllField/FieldSysChain.h"
#include "DllField/sub_DllField_0007ED84.h"
#include "DllField/FieldMonMessage.h"

extern "C" cell sub_DllField_0004F238(AMX *amx, const cell *params) {
    Unk_sub_main_004EAE58_Arg0 *flags = &sub_DllField_00001048()->m_sys0C->m_1c->m_work->m_16ab8;
    u32 result = 0;
    switch (params[1]) {
    case 0:
        result = sub_DllField_000026C8(flags, 0);
        break;
    case 1:
        result = sub_DllField_000026C8(flags, 1);
        break;
    default:
        sub_DllField_00000330(0, 0, 0);
        break;
    }
    return result;
}
