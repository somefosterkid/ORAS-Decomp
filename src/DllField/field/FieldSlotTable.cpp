#include "DllField/FieldSlotTable.h"

//! DllField:0x0004B7E4 _ZN14FieldSlotTable7ForwardEijjj
void FieldSlotTable::Forward(s32 index, u32 a, u32 b, u32 c) {
    f_DllField_0004B630(m_slots[index], a, b, m_unk18, c);
}
