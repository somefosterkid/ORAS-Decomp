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
extern "C" s32 sub_DllReport_00000774(Unk_DllReportVtable_000041EC *object) {
    sub_DllReport_0000083C(object);
    u32 text = sub_DllReport_00000188(object->m_2c);
    sub_DllReport_00001858(object->m_38, object->m_48->m_12 != 0, text, 0, 0);
    object->m_50 = 3;
    if (object->m_48->m_11 == 0 || object->m_48->m_13 != 0) {
        sub_DllReport_00000190(1);
        object->m_54 = 5;
    } else {
        Vec4 color;
        color.x = 0.0f;
        color.y = 0.0f;
        color.z = 0.0f;
        color.w = 1.0f;
        sub_DllReport_00000198(1, &color);
        sub_DllReport_000001A0(1, 8);
        object->m_54 = 5;
    }
    return 2;
}
