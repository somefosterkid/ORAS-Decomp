//! 0x0045A674 sub_main_0045A674
#include "main/Unk_main_Batch4915.h"
#include "Unk_GroupLists_004416FC.h"
extern "C" u16 sub_main_0045A674(Unk_main_Counts0045A674 *self, u32 index, u16 add) {
    u16 result = add;
    if (index >= 0xC8U) {
        sub_00126174(0, 0, 0);
        result = 0;
        return result;
    }
    Unk_main_Count0045A674 *count = &self->m_8[index];
    if (result != 0) {
        count->m_2 = 1;
    }
    u16 old = count->m_0;
    u32 sum;
    if ((sum = old + result) <= 0x19U) {
        count->m_0 = (u16)sum;
        return result;
    }
    count->m_0 = 0x19U;
    return (u16)(0x19 - old);
}
