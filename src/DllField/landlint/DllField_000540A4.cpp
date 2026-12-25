//! DllField:0x000540A4 sub_DllField_000540A4
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_48.h"
#include "DllField/sub_DllField_0007E630.h"
#include "DllField/sub_DllField_000382D0.h"
#include "proto/sub_DllField_00002948.h"
#include "proto/sub_DllField_00002958.h"
extern "C" u32 sub_DllField_000540A4(AMX *, const cell *params) {
    Unk_DllField_EffectWork *work = sub_DllField_00001048();
    FieldCmdsBEntTable *table = work->m_sys0C->m_sys48->m_19c;
    if (params[1] != 0) {
        sub_DllField_0007E630(table);
    } else {
        sub_DllField_000382D0(table);
    }
    if (sub_DllField_00002948(work->m_park1C, 1) != 0) {
        sub_DllField_00002958(work->m_park1C, 1);
    }
    return 0;
}
