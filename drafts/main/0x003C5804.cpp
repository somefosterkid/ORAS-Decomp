//! 0x003C5804 sub_main_003C5804
#include "types.h"
#include "main/Unk_PixelDesc_003C5804.h"

extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);

// largest value of a channel with that many bits: 2^bits - 1
static __forceinline s32 LowMask(s32 bits)
{
    s32 r = 1;
    for (s32 i = 0; i < bits; i++) {
        r <<= 1;
    }
    return r - 1;
}

extern "C" void sub_main_003C5804(Unk_PixelDesc_003C5804 *desc, u32 formatId)
{
    switch (formatId) {
    case 0:
        desc->m_0 = 8;
        desc->m_4 = 8;
        desc->m_8 = 8;
        desc->m_c = 8;
        desc->m_10 = 0x18;
        desc->m_24 = 0xFF000000;
        desc->m_28 = 0xFF0000;
        desc->m_2c = 0xFF00;
        desc->m_30 = 0xFF;
        break;
    case 1:
        desc->m_0 = 8;
        desc->m_4 = 8;
        desc->m_8 = 8;
        desc->m_c = 0;
        desc->m_10 = 0x18;
        desc->m_30 = 0;
        desc->m_24 = 0xFF0000;
        desc->m_28 = 0xFF00;
        desc->m_2c = 0xFF;
        break;
    case 2:
        desc->m_0 = 5;
        desc->m_4 = 5;
        desc->m_8 = 5;
        desc->m_c = 1;
        desc->m_10 = 0xF;
        desc->m_30 = 1;
        desc->m_24 = 0xF800;
        desc->m_28 = 0x7C0;
        desc->m_2c = 0x3E;
        break;
    case 3:
        desc->m_0 = 5;
        desc->m_4 = 6;
        desc->m_8 = 5;
        desc->m_c = 0;
        desc->m_28 = 0x7E0;
        desc->m_24 = 0xF800;
        desc->m_2c = 0x1F;
        desc->m_10 = 0x10;
        desc->m_30 = 0;
        break;
    case 4:
        desc->m_0 = 4;
        desc->m_4 = 4;
        desc->m_8 = 4;
        desc->m_c = 4;
        desc->m_10 = 0xC;
        desc->m_24 = 0xF000;
        desc->m_28 = 0xF00;
        desc->m_2c = 0xF0;
        desc->m_30 = 0xF;
        break;
    case 5:
        desc->m_4 = 0;
        desc->m_0 = 8;
        desc->m_8 = 0;
        desc->m_c = 8;
        desc->m_24 = 0;
        desc->m_10 = 8;
        desc->m_28 = 0;
        desc->m_2c = 0;
        desc->m_30 = 0xFF;
        break;
    case 6:
    case 12:
    case 13:
        sub_00126174(0, 0, 0);
        break;
    case 7:
    case 8:
        desc->m_0 = 0;
        desc->m_4 = 0;
        desc->m_8 = 0;
        desc->m_c = 8;
        desc->m_10 = 0;
        desc->m_24 = 0;
        desc->m_28 = 0;
        desc->m_2c = 0;
        desc->m_30 = 0xFF;
        break;
    case 9:
        desc->m_4 = 0;
        desc->m_0 = 4;
        desc->m_8 = 0;
        desc->m_c = 4;
        desc->m_24 = 0;
        desc->m_10 = 4;
        desc->m_28 = 0;
        desc->m_2c = 0;
        desc->m_30 = 0xF;
        break;
    case 10:
    case 11:
        desc->m_0 = 0;
        desc->m_4 = 0;
        desc->m_8 = 0;
        desc->m_c = 4;
        desc->m_10 = 0;
        desc->m_24 = 0;
        desc->m_28 = 0;
        desc->m_2c = 0;
        desc->m_30 = 0xF;
        break;
    default:
        break;
    }
    desc->m_14 = LowMask(desc->m_0);
    desc->m_18 = LowMask(desc->m_4);
    desc->m_1c = LowMask(desc->m_8);
    desc->m_20 = LowMask(desc->m_c);
}
