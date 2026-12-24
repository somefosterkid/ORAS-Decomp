//! 0x0048B320 sub_main_0048B320
#include "types.h"
#include "main/Unk_main_QuadRows_0048B320.h"

extern "C" Unk_main_QuadRowsData data_00631140;

extern "C" void sub_main_0048B320(const u8 *kind, u32 unused, Unk_main_Float4_0048B320 *first, Unk_main_Float4_0048B320 *second)
{
    Unk_main_QuadRows rows = data_00631140.m_78;
    switch (*kind) {
    case 0:
        *first = rows.m_0;
        *second = data_00631140.m_78.m_0;
        break;
    case 1:
        *first = rows.m_1;
        *second = data_00631140.m_78.m_1;
        break;
    case 2:
        *first = rows.m_2;
        *second = data_00631140.m_78.m_2;
        break;
    case 3:
        *first = rows.m_3;
        *second = data_00631140.m_78.m_3;
        break;
    case 4:
        *first = rows.m_0;
        *second = data_00631140.m_78.m_1;
        break;
    case 5:
        *first = rows.m_1;
        *second = data_00631140.m_78.m_2;
        break;
    case 6:
        *first = rows.m_2;
        *second = data_00631140.m_78.m_3;
        break;
    case 7:
        *first = rows.m_3;
        *second = data_00631140.m_78.m_0;
        break;
    }
}
