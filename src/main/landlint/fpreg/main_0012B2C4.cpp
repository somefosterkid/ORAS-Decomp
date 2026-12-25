//@flags: fpreg
//! 0x0012B2C4 sub_main_0012B2C4
#include "types.h"
#include "main/Unk_QuadLayout.h"
#include "proto/sub_main_0016DF6C.h"


extern "C" void sub_main_0012B2C4(Unk_QuadSurface *surface, s32 index, u32 handle, u32 size, u32 type, s32 format)
{
    u32 isRgb = format == 0x1907;
    u32 sizeType = type | (size << 16);
    u32 address = handle >> 3;
    switch (index) {
    case 0:
        {
            Unk_QuadLayoutLong layout = data_005A53C4;
            layout.m_8 = sizeType;
            layout.m_14 = address;
            layout.m_30 = isRgb;
            sub_main_0016DF6C(&layout, sizeof(layout), 1);
            break;
        }
    case 1:
        {
            Unk_QuadLayoutShort layout = data_005A52F8.m_114;
            layout.m_8 = sizeType;
            layout.m_14 = address;
            layout.m_18 = isRgb;
            sub_main_0016DF6C(&layout, sizeof(layout), 1);
            break;
        }
    case 2:
        {
            Unk_QuadLayoutShort layout = data_005A52F8.m_144;
            layout.m_8 = sizeType;
            layout.m_14 = address;
            layout.m_18 = isRgb;
            sub_main_0016DF6C(&layout, sizeof(layout), 1);
            break;
        }
    }
    data_006173F0.m_48->m_0->m_d58 = 1;
}
