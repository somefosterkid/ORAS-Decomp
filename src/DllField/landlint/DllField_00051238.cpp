//! DllField:0x00051238 sub_DllField_00051238
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_SpawnTable.h"
#include "DllField/sub_DllField_00002870.h"

extern "C" u32 sub_DllField_00051238(AMX *amx, const cell *params)
{
    s16 id = params[1];
    Unk_DllField_EffectSys48Holder_1C *holder = sub_DllField_00001048()->m_sys0C->m_1c;
    Unk_DllField_EffectSys48Holder_1C_1C *table = holder->m_1c;
    Unk_DllField_EffectSys48Holder_1C_28 *state = holder->m_28;
    Unk_MoveModel_Owner8B4 *owner = holder->m_20;
    u32 count = table->m_4;
    u16 kind = state->m_c;
    Unk_MoveModel_Spawn *entries = table->m_10;
    for (u32 i = 0; i < count; i++) {
        if (entries[i].m_0 == id) {
            sub_DllField_00002870(owner, &entries[i], kind, 0);
            return 0;
        }
    }
    return 0;
}
