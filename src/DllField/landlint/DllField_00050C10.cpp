//! DllField:0x00050C10 sub_DllField_00050C10
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/Unk_DllField_SpawnTable.h"
#include "DllField/sub_DllField_00002828.h"

extern "C" u32 sub_DllField_00050C10(AMX *amx, const cell *params)
{
    u32 id = (s16)params[1];
    FieldSysMgr *mgr = sub_DllField_00001048()->m_0c;
    if (sub_DllField_000022B8(sub_DllField_0008C078(mgr->m_48), id) == 0) {
        return 0;
    }
    Unk_DllField_EffectSys48Holder_1C_1C *table = mgr->m_1c->m_1c;
    Unk_MoveModel_Spawn *entries = table->m_10;
    for (u32 i = 0; i < table->m_4; i++) {
        if (entries[i].m_0 == id) {
            return sub_DllField_00002828(entries[i].m_6);
        }
    }
    sub_DllField_00000330(0, 0, 0);
    return 0;
}
