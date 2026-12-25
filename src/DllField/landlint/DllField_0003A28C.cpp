//! DllField:0x0003A28C sub_DllField_0003A28C
#include "types.h"
#include "DllField/Unk_DllField_Batch_g6t4805.h"
extern "C" void sub_DllField_0003A28C(Unk_DllField_vtable_00107DA0 *self, Unk_DllField_Table_0003A28C *table, s32 a2,
                                     Unk_DllField_Key_00082FF8 *key, s32 flag)
{
    s32 index;
    s8 state;
    Unk_DllField_Table_0003A28C *slots = table;  // needed for the match
    index = sub_DllField_00082FF8(self, slots, a2, key, flag);
    if (index >= 0) {
        Unk_DllField_SlotObj_0003A28C *obj = slots->m_34[index].m_0;
        if (obj != 0) {
            obj->vf16(flag);
            if (flag == 0) {
                state = 1;
            } else {
                state = 0;
            }
            slots->m_34[index].m_11 = state;
        }
    }
}
