//! 0x003A75F8 _ZN24Unk_main_vtable_005DE400C1EP21Unk_main_Res_005DE400P13Unk_main_Heap
#include "types.h"
#include "Unk_main_vtable_005DE400.h"
extern Unk_main_Global_006173F0 data_006173F0;

//! 0x003A75F8 _ZN24Unk_main_vtable_005DE400C1EP21Unk_main_Res_005DE400P13Unk_main_Heap
Unk_main_vtable_005DE400::Unk_main_vtable_005DE400(Unk_main_Res_005DE400* res, Unk_main_Heap* heap)
    : m_4(heap), m_8(0), m_c(1), m_18(res)
{
    m_10 = 0;
    u32 index = data_006173F0.m_64;
    if (res->m_num <= index) {
        index = 0;
    }
    m_14 = index;
    m_1c = (u8*)res + res->m_ofs[index];
}
