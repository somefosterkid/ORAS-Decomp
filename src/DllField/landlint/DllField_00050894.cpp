//! DllField:0x00050894 sub_DllField_00050894
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
#include "DllField/sub_DllField_00000B28.h"
#include "DllField/sub_DllField_000027F8.h"
#include "DllField/sub_DllField_00002800.h"
#include "proto/sub_DllField_000010A8.h"

extern "C" u32 sub_DllField_00050894(AMX *amx, const cell *params)
{
    u32 index = params[1] & 0xffff;
    u32 kind = params[2] & 0xff;
    Unk_main_EventPlayer *party = sub_DllField_00001048()->m_sys0C->m_1c->m_14;
    if (sub_DllField_00000B28(party) > index) {
        void *mon = sub_DllField_000010A8(party, index);
        if (kind == 0) {
            return sub_DllField_000027F8(static_cast<Unk_sub_main_004D2194_Arg0 *>(mon));
        }
        if (kind == 1) {
            return sub_DllField_00002800(static_cast<Unk_sub_004D2D40_Arg0 *>(mon));
        }
    }
    sub_DllField_00000330(0, 0, 0);
    return 0;
}
