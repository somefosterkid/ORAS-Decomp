//@flags: fpreg
//! DllField:0x00050DDC sub_DllField_00050DDC
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
#include "DllField/Unk_DllField_000C62E0.h"
#include "DllField/sub_DllField_00000B28.h"
#include "DllField/sub_DllField_000025D0.h"
#include "DllField/sub_DllField_00002600.h"
#include "proto/sub_DllField_000010A8.h"

extern "C" s32 sub_DllField_00050DDC(AMX *amx, const cell *params)
{
    u16 id = params[1];
    Unk_main_EventPlayer *party = sub_DllField_00001048()->m_sys0C->m_1c->m_14;
    s32 count = sub_DllField_00000B28(party);
    for (s32 i = 0; i < count; i++) {
        void *mon = sub_DllField_000010A8(party, i);
        if (sub_DllField_00000B40(static_cast<Unk_main_CueReader *>(mon)) == id
            && sub_DllField_00000B38(static_cast<Unk_main_CueReader *>(mon), 2) == 0
            && sub_DllField_000025D0(mon, 3) == 0
            && sub_DllField_00002600(static_cast<Unk_sub_main_004D1AC0_Arg0 *>(mon)) != 0) {
            return 1;
        }
    }
    return 0;
}
