//! DllField:0x0004BB94 sub_DllField_0004BB94
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
#include "DllField/FieldSysChain.h"
#include "DllField/sub_DllField_000022A0.h"
#include "DllField/sub_DllField_000022A8.h"

extern "C" u32 sub_DllField_0004BB94(AMX *amx, const cell *params) {
    Unk_DllField_EffectWork *sys = sub_DllField_00001048();
    u32 flag = params[1] & 0xff;
    Unk_FieldWork_15394 *flags = &sys->m_sys0C->m_1c->m_work->m_15394;  // needed for the match
    if (sub_DllField_000022A0(flag) != 0) {
        sub_DllField_000022A8(flags, flag);
    }
    return 0;
}
