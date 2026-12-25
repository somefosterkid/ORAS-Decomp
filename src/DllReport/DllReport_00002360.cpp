//@flags: O2
#include "types.h"
#include "DllReport/Unk_DllReportVtable_000041EC.h"
#include "DllReport/sub_DllReport_000005A0.h"
#include "DllReport/sub_DllReport_00000288.h"
//! DllReport:0x00002360 sub_DllReport_00002360
extern "C" s32 sub_DllReport_00002360(Unk_DllReportVtable_000041EC *object) {
    Unk_main_struct_003665DC *item = object->m_48->m_c;
    if (item == 0) {
        object->m_50 = 0x13;
        return 1;
    }
    if (sub_DllReport_000005A0(item) == 0) {
        return 0xE;
    }
    object->m_50 = 0x13;
    s32 one = 1;
    if (object->m_48->m_11 != 0) {
        if (object->m_48->m_13 != 0) {
            sub_DllReport_00000288(1, 4, 1, 0);
        } else {
            sub_DllReport_00000288(1, 0, 8, 0);
        }
    }
    object->m_54 = one;
    return 2;
}
