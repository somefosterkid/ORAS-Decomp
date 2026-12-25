//! DllField:0x0004FDAC sub_DllField_0004FDAC
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/sub_DllField_00000B28.h"
#include "proto/sub_DllField_000010A8.h"
#include "DllField/sub_DllField_00002500.h"

extern "C" cell sub_DllField_0004FDAC(AMX *amx, const cell *params) {
    u32 index = params[1];
    Unk_main_EventPlayer *player = sub_DllField_00001048()->m_sys0C->m_1c->m_14;
    if (sub_DllField_00000B28(player) <= index) {
        sub_DllField_00000330(0, 0, 0);
        return 0;
    }
    return sub_DllField_00002500(sub_DllField_000010A8(player, index));
}
