//@flags: fpregO2
//! DllField:0x0005CE00 sub_DllField_0005CE00
#include "types.h"
#include "DllField/FieldBatch6802.h"
#include "DllField/Unk_DllField_EffectWork.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/sub_DllField_0007E840.h"
#include "DllField/sub_DllField_00002AB0.h"
#include "DllField/sub_DllField_00002AC0.h"

extern "C" s32 sub_DllField_0005CE00(s32 value, FieldArgs5CE00 *fieldArgs5CE00) {
    Unk_main_vtable_005DEE24 *event;
    s32 value2;
    if (fieldArgs5CE00->m_4 != 0) {
        value2 = 1;
    } else {
        value2 = 0;
    }
    event = sub_DllField_0007E840(sub_DllField_00001048()->m_sys0C->m_18);
    sub_DllField_00002AB0(event, 4, 0, 0, 0);
    sub_DllField_00002AC0(event, value2 != 0 ? 0 : 4);
    return 0;
}
