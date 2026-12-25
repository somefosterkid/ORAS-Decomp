//! DllField:0x0005097C sub_DllField_0005097C
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
#include "DllField/FieldSysChain.h"
#include "DllField/sub_DllField_00002810.h"

extern "C" s32 sub_DllField_0005097C(AMX *amx, const cell *params)
{
    u16 a = params[1];
    u16 b = params[2];
    if (a >= 0xAE) {
        sub_DllField_00000330(0, 0, 0);
        return 0;
    }
    return sub_DllField_00002810(&sub_DllField_00001048()->m_sys0C->m_1c->m_work->m_20400block, a, b);
}
