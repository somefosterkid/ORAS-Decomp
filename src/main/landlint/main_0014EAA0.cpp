//! 0x0014EAA0 sub_main_0014EAA0
typedef unsigned int uint;
#include "types.h"
#include "DllBattleVideoPlayer/Sheet.h"
#include "main/Unk_main_data_006179FC.h"

extern "C" uint sub_main_0014EAA0(uint param_1, uint param_2)
{
    uint uVar2;
    uint xo_r1;
    uint uVar3;
    bool bVar4;
    Unk_main_Rec_006179FC rec;
    if ((param_1 == 0x2d2 || ((int) ((param_1 == 0x2d2) ? 0 : param_1 - 0x200)) == 0xd3) || (((int)0x2D1) < param_1)) {
        return 0;
    }
    if (param_2 != 0) {
        sub_00145334(&rec, data_006179FC.m_4 + param_1, sizeof(rec));
        uVar2 = (uint)rec.m_1c;
        bVar4 = uVar2 == 0;
        uVar3 = xo_r1;
        if (!bVar4) {
            uVar3 = (uint)rec.m_20;
        }
        if (!bVar4 && param_2 < uVar3) {
            s32 val = 1;
            return uVar2 + (param_2 - val);
        }
    }
    return param_1;
}
