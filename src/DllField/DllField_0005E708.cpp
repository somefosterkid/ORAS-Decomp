//@flags: fpreg
//! DllField:0x0005E708 sub_DllField_0005E708
#include "types.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/Unk_DllField_g6t7139.h"

extern "C" s32 sub_DllField_0005E708(s32 unusedArg, Unk_DllField_E708_Arg *request) {
    Unk_DllField_E708_Table *table;
    u32 index;
    s32 value;

    index = request->m_4;
    value = request->m_8;
    if (data_DllField_00142288 == 0) {
        sub_DllField_00000330(0U, 0U, 0U);
    }
    table = data_DllField_00142288;
    if (index >= 6U) {
        sub_DllField_00000330(0U, 0U, 0U);
    }
    if (table->m_84[index] == 0) {
        sub_DllField_00000330(0U, 0U, 0U);
    }
    table->m_84[index]->vf7(value);
    return 0;
}
