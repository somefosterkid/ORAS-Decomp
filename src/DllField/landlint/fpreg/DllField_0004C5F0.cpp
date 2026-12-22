//@flags: fpreg
//! DllField:0x0004C5F0 sub_DllField_0004C5F0
#include "types.h"
#include "DllField/sub_DllField_00002380.h"
#include "DllField/sub_DllField_00002388.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
#include "Pawn/amx.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








extern "C" cell sub_DllField_0004C5F0(AMX *amx, const cell *params) {
    u16 temp_r4;
    u16 temp_r5;
    Unk_DllField_EffectSys48Holder *temp_r0;

    temp_r4 = (u16) params[1];
    temp_r5 = (u16) params[2];
    temp_r0 = ((Unk_DllField_EffectWork *)sub_DllField_00001048())->m_sys0C;
    switch (temp_r4) {
    case 0:
        {
    return sub_DllField_00002380(temp_r0->m_1c->m_0 + 0x13400 + 0x248, temp_r5);
        }
        break;
    case 1:
        {
        return sub_DllField_00002388(temp_r0->m_1c->m_0 + 0x13400 + 0x248, temp_r5, 0);
        }
        break;
    default:
        {
            sub_DllField_00000330(0, 0, 0);
            return 0;
        }
        break;
    }
}
