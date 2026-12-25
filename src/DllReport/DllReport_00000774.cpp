#include "types.h"
#include "DllReport/Unk_DllReportVtable_000041EC.h"
#include "MathTypes.h"
#include "DllReport/sub_DllReport_0000083C.h"
#include "DllReport/sub_DllReport_00000188.h"
#include "DllReport/sub_DllReport_00001858.h"
#include "DllReport/sub_DllReport_00000190.h"
#include "DllReport/sub_DllReport_00000198.h"
#include "DllReport/sub_DllReport_000001A0.h"
//! DllReport:0x00000774 sub_DllReport_00000774
extern "C" s32 sub_DllReport_00000774(Unk_DllReportVtable_000041EC *arg0) {
    sub_DllReport_0000083C(arg0);
    u32 text = sub_DllReport_00000188(arg0->m_2c);
    sub_DllReport_00001858(arg0->m_38, arg0->m_48->m_12 != 0, text, 0, 0);
    arg0->m_50 = 3;
    Unk_DllReportProcParam *param = arg0->m_48;
    if (param->m_11 == 0 || param->m_13 != 0) {
        sub_DllReport_00000190(1);
        arg0->m_54 = 5;
    } else {
        Vec4 color;
        color.x = 0.0f;
        color.y = 0.0f;
        color.z = 0.0f;
        color.w = 1.0f;
        sub_DllReport_00000198(1, &color);
        sub_DllReport_000001A0(1, 8);
        arg0->m_54 = 5;
    }
    return 2;
}
