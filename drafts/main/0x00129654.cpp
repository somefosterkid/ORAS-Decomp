//! 0x00129654 sub_main_00129654
#include "types.h"
#include "main/Unk_main_data_00671DFC.h"
static __forceinline void Add_00129654(u32 *list, u8 *self, u32 count)
{
    if (*(s8 *)(self + 0xc) <= 0 && *(s8 *)(self + 0xc) >= 0) return; sub_main_0014E278(list, *(void **)(self + 4), count);
}
extern "C" void sub_main_00129654(u8 *self)
{
    sub_main_001347B4(&data_00671DFC);
    data_00671DFC.m_0 = 1;
    Add_00129654(&data_00671DFC.m_c, self, 1900);
    sub_main_00137B2C(&data_00671DFC);
}
