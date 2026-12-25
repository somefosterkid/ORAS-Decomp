//@flags: fpreg
//! DllField:0x00038B64 sub_DllField_00038B64
#include "types.h"
#include "DllField/Unk_DllField_Batch_g6t4805.h"
#include "DllField/FieldMonMessage.h"
extern "C" void sub_DllField_00038B64(Unk_DllField_Unit_00038A1C *unit, u32 a, u32 b)
{
    s32 count;
    s32 index;
    Unk_DllField_Model_00038A1C *model = unit->m_1fc;
    count = model->vf40();
    index = model->vf42(a);
    if (index >= 0 && count > index) {
        model->vf45(index, b);
        return;
    }
    sub_DllField_00000330(0, 0, 0);
}
