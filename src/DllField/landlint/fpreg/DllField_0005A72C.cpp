//@flags: fpreg
//! DllField:0x0005A72C sub_DllField_0005A72C
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_2C.h"
#include "DllField/sub_DllField_00003010.h"

extern "C" s32 sub_DllField_0005A72C(void *cmd, const cell *params)
{
    f32 a = amx_ctof(params[1]);
    u32 b = params[2];
    Unk_DllField_EffectSys48Holder_2C *effect = sub_DllField_00001048()->m_sys0C->m_2c;
    sub_DllField_00003010(effect->m_10, effect->m_1c, a, (f32)b);
    return 0;
}
