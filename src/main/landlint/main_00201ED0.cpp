//! 0x00201ED0 sub_main_00201ED0
#include "types.h"
#include "main/Unk_main_struct_00201ED0.h"

extern "C" s32 sub_main_001461F4(s32, s8, s8);
extern "C" s32 sub_main_00201D9C(s32, s8, s8);

extern "C" s32 sub_main_00201ED0(Unk_main_struct_00201ED0 *arg0) {
    s32 year = arg0->m_0;
    s8 mon = arg0->m_4;
    s8 day = arg0->m_5;
    s8 h = arg0->m_7;
    s8 m = arg0->m_8;
    s8 sec = arg0->m_9;
    s16 ms = arg0->m_a;
    s32 w;
    if (sub_main_00201D9C(year, mon, day) != 0 && h >= 0 && h < 0x18 && m >= 0 && m < 0x3C && sec >= 0 && sec < 0x3C && ms >= 0 && ms < 0x3E8) {
        w = sub_main_001461F4(arg0->m_0, arg0->m_4, arg0->m_5);
          w = (w + 6) % 7 + 7;
        w = w % 7;
        { u8 *g_6 = &arg0->m_6; if ((u8) w == (*g_6)) {
            return 1;
        } }
}
    return 0;
}
