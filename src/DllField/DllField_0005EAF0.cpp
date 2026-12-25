//@flags: fpregO2
//! DllField:0x0005EAF0 sub_DllField_0005EAF0
#include "types.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_g6t7139.h"
#include "DllField/Unk_DllField_g6t7180.h"
#include "DllField/FieldMonMessage.h"
#include "main/Unk_sub_main_00484954.h"

extern "C" s32 sub_DllField_0005EAF0(int unused_g6, Unk_DllField_E388_Arg *value) {
    Unk_DllField_E708_Table *table;
    u32 index;
    u32 index2;
    u32 value2;
    u16 value3;

    index = value->m_4;
    value2 = value->m_8;
    sub_DllField_00001048();
    if (data_DllField_00142288 == 0) {
        sub_DllField_00000330(0, 0, 0);
    }
    table = data_DllField_00142288;
    if (index >= 6U) {
        sub_DllField_00000330(0, 0, 0);
    }
    index2 = table->m_9c[index];
    if (index2 >= 2U) {
        sub_DllField_00000330(0, 0, 0);
    }
    value3 = (u16) (u32) (sub_main_004CC584(table->m_5c[index2]) + 1.0f);
    if (value2 > (u32) value3) {
        value2 = (u32) value3;
    }
    if (index >= 6U) {
        sub_DllField_00000330(0, 0, 0);
    }
    table->m_84[index]->vf14(0, (f32) value2);
    return 0;
}
