//! DllField:0x00038A1C sub_DllField_00038A1C
#include "types.h"
#include "DllField/Unk_DllField_Batch_g6t4805.h"
#include "DllField/FieldMonMessage.h"
extern "C" void sub_DllField_00038A1C(Unk_DllField_Unit_00038A1C *unit, f32 value)
{
    s8 flag;

    Unk_DllField_UnitState_00038A1C *status = &unit->m_200;
    if ((status->m_70 != 0) && (status->m_71 != 0)) {
        if (unit->m_1fc != 0) {
            unit->m_1fc->vf51(0, value);
            if (value == 0.0f) {
                flag = 1;
            } else {
                flag = 0;
            }
            unit->m_27c = flag;
        }
        return;
    }
    sub_DllField_00000330(0, 0, 0);
}
