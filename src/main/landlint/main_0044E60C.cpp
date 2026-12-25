//! 0x0044E60C sub_main_0044E60C
#include "types.h"
#include "Unk_MainState.h"
#include "main/Unk_main_0044E830.h"
#include "gdata/main.h"
extern "C" s32 sub_main_0044E60C(u32 index)
{
    if (data_005F4F88.m_0C <= index) {
        sub_00126174(0, 0, 0);
        return 1;
    }
    s32 r;
    switch (data_00630F2C[index]->m_18) {
    case 2:
    case 4:
    case 5:
        r = 1;
        break;
    default:
        r = 0;
        break;
    }
    return r ^ 1;
}
