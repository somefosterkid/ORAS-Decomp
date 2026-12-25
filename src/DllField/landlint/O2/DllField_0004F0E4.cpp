//@flags: O2
//! DllField:0x0004F0E4 sub_DllField_0004F0E4
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
#include "DllField/Unk_DllField_SpawnTable.h"
#include "DllField/FieldMonMessage.h"

extern "C" void sub_DllField_0004F0E4(AMX *amx, const cell *params) {
    u16 id = params[1];
    Unk_DllField_EffectSys48Holder_1C_1C *table = sub_DllField_00001048()->m_sys0C->m_1c->m_1c;
    s16 found = -1;
    u16 count = table->m_4;
    u32 i = 0;
    Unk_MoveModel_Spawn *spawn = table->m_10;
    while (i < count) {
        if (spawn->m_2 == id) {
            if (found != -1) {
                sub_DllField_00000330(0, 0, 0);
            }
            found = spawn->m_0;
        }
        i += 1;
        spawn++;
    }
}
