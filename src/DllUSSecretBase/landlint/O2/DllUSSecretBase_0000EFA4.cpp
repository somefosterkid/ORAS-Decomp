//@flags: O2
//! DllUSSecretBase:0x0000EFA4 sub_DllUSSecretBase_0000EFA4
#include "types.h"
#include "DllUSSecretBase/SecretBaseRecordTable.h"
#include "DllUSSecretBase/SecretBaseSlope.h"

extern "C" s32 sub_DllUSSecretBase_0000EFA4(SBRecordTable *self, u32 index) {
    if (self->m_4 <= index) {
        sub_DllUSSecretBase_000001B0(0, 0, 0);
        return 0;
    }
    SBRecord *record = &self->m_8[index];  // needed for the match
    if (record->m_14 == 2) {
        return 1;
    } else {
        return 0;
    }
}
