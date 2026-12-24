//! DllReport:0x00002F18 _ZN28Unk_DllReportVtable_00004270C2EP22Unk_DllReportProcParam
#include "DllReport/Unk_DllReportVtable_00004270.h"
Unk_DllReportVtable_00004270::Unk_DllReportVtable_00004270(Unk_DllReportProcParam *param) {
    m_20 = (Unk_DllReportVtable_00004270_Poly *)new (param->m_4) Unk_DllReportVtable_000041EC(param);
}
