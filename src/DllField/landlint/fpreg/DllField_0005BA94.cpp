//@flags: fpreg
//! DllField:0x0005BA94 sub_DllField_0005BA94
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/sub_DllField_0007E840.h"
#include "DllField/sub_DllField_000030A8.h"

extern "C" s32 sub_DllField_0005BA94(void *cmd, const cell *params)
{
    s32 a = params[3];
    s32 b = params[4];
    u16 c = params[2];
    Unk_DllField_EffectSys48Holder *sys = sub_DllField_00001048()->m_sys0C;
    void *model = sys->m_18;
    Unk_DllField_EffectSys48Holder_1C *owner = sys->m_1c;
    u32 word = sub_DllField_000013E0(sub_DllField_00001048())->m_90u;
    sub_DllField_000030A8(sub_DllField_0007E840(model), owner, word, c, a, b);
    return 0;
}
