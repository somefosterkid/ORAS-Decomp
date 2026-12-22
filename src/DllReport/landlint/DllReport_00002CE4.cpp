//! DllReport:0x00002CE4 sub_DllReport_00002CE4
#include "types.h"
#include "DllReport/Unk_DllReportVtable_00004270.h"
#include "DllReport/Unk_DllReportVtable_00004270_Poly_38.h"
#include "DllReport/Unk_DllReportVtable_00004270_Poly_38_0.h"
#include "DllReport/Unk_DllReportVtable_00004270_Poly_48.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "m2c_pmf.h"
#include "DllReport/Unk_DllReportVtable_00004270.h"


extern "C" u32 sub_DllReport_00000718(void *);
extern "C" s32 sub_DllReport_00000720(u8 *);
#include "m2c_pmf.h"

extern M2cPmfS32 data_DllReport_00004064[];

extern "C" s32 sub_DllReport_00002CE4(Unk_DllReportVtable_00004270 *self) {
    Unk_DllReportVtable_00004270_Poly *temp_r4;
    s32 temp_r0_2;
    Unk_DllReportVtable_00004270_Poly_38 *temp_r0_4;
    u8 *temp_r0_3;

    temp_r4 = self->m_20;
    Unk_DllReportVtable_00004270_Poly * temp_r4_l = temp_r4;
    Unk_DllReportVtable_00004270_Rec *rec = &temp_r4_l->m_48;
    M2cPmfS32 *tbl = data_DllReport_00004064;
    temp_r0_2 = (((M2cPmfHost *)temp_r4_l)->*tbl[rec->m_state])();
    rec->m_state = temp_r0_2;
    if (temp_r0_2 != 0x13) {
        temp_r0_3 = temp_r4_l->m_40;
        if (temp_r0_3 != 0) {
            if (sub_DllReport_00000718(temp_r0_3) == 0) {
                sub_DllReport_00000720(temp_r4_l->m_40);
            }
        }
        temp_r0_4 = temp_r4_l->m_38;
        if (temp_r0_4 != 0) {
            temp_r0_4->m_0->m_20(temp_r0_4);
        }
        return 0;
    }
    temp_r4_l->m_48.m_obj->m_15 = 1;
    return 1;
}
