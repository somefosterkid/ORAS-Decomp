//! 0x0014EAA0 sub_main_0014EAA0
#include "types.h"
#include "DllBattleVideoPlayer/Sheet.h"
#include "main/Unk_main_data_006179FC.h"

extern "C" u32 sub_main_0014EAA0(u32 count, u32 value)
{
    u32 value2;
    u32 xo_r1;
    u32 count2;
    bool flag;
    Unk_main_Rec_006179FC rec;
    if ((count == 0x2d2 || ((int) ((count == 0x2d2) ? 0 : count - 0x200)) == 0xd3) || (((int)0x2D1) < count)) {
        return 0;
    }
    if (value != 0) {
        sub_00145334(&rec, data_006179FC.m_4 + count, sizeof(rec));
        value2 = (u32)rec.m_1c;
        flag = value2 == 0;
        count2 = xo_r1;
        if (!flag) {
            count2 = (u32)rec.m_20;
        }
        if (!flag && value < count2) {
            s32 val = 1;
            return value2 + (value - val);
        }
    }
    return count;
}
