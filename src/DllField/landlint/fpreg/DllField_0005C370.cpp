//@flags: fpreg
//! DllField:0x0005C370 sub_DllField_0005C370
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
#include "DllField/FieldMonMessage.h"
#include "proto/sub_DllField_00001028.h"
#include "proto/sub_DllField_000010A8.h"

extern "C" s32 sub_DllField_0005C370(void *cmd, const cell *params)
{
    u32 slot = params[1];
    s32 kind = params[2];
    if (slot >= 8) {
        sub_DllField_00000330(0, 0, 0);
    }
    Unk_DllField_EffectWork *sys = sub_DllField_00001048();
    Unk_DllField_EffectSys48Holder *holder = sys->m_sys0C;
    Unk_DllField_EffectPark *park = sys->m_park1C;
    Unk_DllField_EffectSys48Holder_1C *owner = holder->m_1c;
    void *font = park->m_00;
    sub_DllField_00001028(font, slot, sub_DllField_000010A8(owner->m_14, kind));
    return 0;
}
