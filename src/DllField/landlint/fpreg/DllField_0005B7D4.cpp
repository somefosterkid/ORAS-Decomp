//@flags: fpreg
//! DllField:0x0005B7D4 sub_DllField_0005B7D4
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/FieldIdTables_000F81C4.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/sub_DllField_0007E7C0.h"
#include "DllField/sub_DllField_0007E790.h"


static s32 FindValue(u8 id)
{
    for (s32 i = 0; i < 7; i++) {
        if (data_DllField_000F81FC[i].m_id == id) {
            return data_DllField_000F81FC[i].m_value;
        }
    }
    sub_DllField_00000330(0, 0, 0);
    return -1;
}

static inline s32 FindOwner(u8 id)
{
    for (s32 i = 0; i < 7; i++) {
        if (data_DllField_000F81C4[i].m_id == id) {
            if (data_DllField_000F81C4[i].m_flag) {
                return sub_DllField_000029D8(8);
            }
            return sub_DllField_00000200(8);
        }
    }
    sub_DllField_00000330(0, 0, 0);
    return -1;
}

extern "C" cell sub_DllField_0005B7D4(AMX *amx, const cell *params)
{
    Unk_DllField_EffectSys48Holder *sys = sub_DllField_00001048()->m_sys0C;
    s32 frames = params[1];
    s32 id = params[2];
    s32 value = FindValue(id);
    if (value < 0) {
        return 0;
    }
    s32 owner = FindOwner(id);
    if (owner >= 0 && value >= 0) {
        sub_DllField_0007E790(sub_DllField_0007E7C0(sys->m_18), 0, frames, owner, value);
    }
    return 0;
}
