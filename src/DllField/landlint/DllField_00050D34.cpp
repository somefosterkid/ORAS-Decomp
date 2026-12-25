//! DllField:0x00050D34 sub_DllField_00050D34
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
#include "DllField/FieldSysChain.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/sub_DllField_00000B28.h"
#include "proto/sub_DllField_000010A8.h"
#include "proto/sub_DllField_000010B8.h"
#include "proto/sub_DllField_00002398.h"
#include "proto/sub_DllField_00002838.h"
#include "proto/sub_DllField_00002840.h"

extern "C" cell sub_DllField_00050D34(AMX *amx, const cell *params) {
    u16 index = params[1];
    u16 value = params[2];
    u16 kind = params[3];
    Unk_DllField_EffectSys48Holder *sys = sub_DllField_00001048()->m_sys0C;
    Unk_main_EventPlayer *player = sys->m_1c->m_14;
    if (sub_DllField_00000B28(player) <= index) {
        sub_DllField_00000330(0, 0, 0);
    } else {
        void *mon = sub_DllField_000010A8(player, index);
        sub_DllField_00002398(sys->m_1c->m_work->m_13648, mon, 1);
        sub_DllField_000010B8(mon, static_cast<u8>(kind));
        sub_DllField_00002838(mon);
        sub_DllField_00002840(mon, static_cast<u8>(value));
    }
    return 0;
}
