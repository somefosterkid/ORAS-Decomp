//! DllField:0x00053458 sub_DllField_00053458
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_48.h"
#include "DllField/sub_DllField_0007E99C.h"
#include "DllField/sub_DllField_0007E924.h"
#include "proto/sub_DllField_00002958.h"
extern "C" u32 sub_DllField_00053458(AMX *, const cell *params) {
    u32 value = params[1];
    Unk_DllField_EffectWork *work = sub_DllField_00001048();
    u32 kind = (u8) value;
    FieldCmdsBEntTable *table = work->m_sys0C->m_sys48->m_19c;
    sub_DllField_0007E99C(sub_DllField_00001048()->m_sys0C->m_sys48->m_19c, kind);
    if (sub_DllField_0007E924(table, 1) != 0) {
        sub_DllField_00002958(work->m_park1C, 1);
    }
    return 0;
}
