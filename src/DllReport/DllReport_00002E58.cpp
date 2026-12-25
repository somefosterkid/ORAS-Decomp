//! DllReport:0x00002E58 sub_DllReport_00002E58
#include "types.h"
#include "DllReport/Unk_DllReportVtable_00004270.h"
#include "main/Unk_main_FieldHolder.h"
#include "DllReport/sub_DllReport_000002F0.h"
#include "DllReport/sub_DllReport_00000738.h"
#include "DllReport/sub_DllReport_00000740.h"

extern "C" s32 sub_DllReport_00002E58(Unk_DllReportVtable_00004270 *self) {
    Unk_DllReportVtable_00004270_Poly *system = self->m_20;
    Unk_main_FieldHolder *holder = sub_DllReport_000002F0();
    system->m_4 = holder;
    { Unk_main_FieldWorld ***at = &system->m_8; *at = holder->m_1c.m_00; }  // needed for the match
    system->m_c = sub_DllReport_00000738();
    system->m_10 = &(*system->m_8)->m_129a0;
    system->m_14 = (*system->m_8)->m_eb0;
    system->m_18 = system->m_8[6];
    system->m_1c = (*system->m_8)->m_3418;
    system->m_20 = (*system->m_8)->m_13648;
    system->m_28 = system->m_8[5];
    system->m_30 = system->m_8[10];
    system->m_34 = sub_DllReport_00000740((*system->m_8)->m_13140, 0xAA2);
    system->m_24 = &(*system->m_8)->m_1c8d4.m_0;
    system->m_2c = &(*system->m_8)->m_14f68;
    return 1;
}
