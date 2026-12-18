//! DllBattleMatch:0x0001BEE4 sub_DllBattleMatch_0001BEE4
// twin of DllBag:0x00014500 sub_DllBag_00014500 (tools/g6/twinxfer.py, distance 0)
#include "types.h"

#include "DllBag/DllBag_DllQuery_00014500.h"
extern "C" void f_DllBattleMatch_00000DA4(const char *);
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllBattleMatch_0001C350;
extern s32 data_DllBattleMatch_0001C354;
extern s32 data_DllBattleMatch_000201F4;
extern s32 sub_DllBattleMatch_000201F4;
extern void *data_DllBattleMatch_000297BC;
extern "C" s32 sub_DllBattleMatch_0001BEE4(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllBattleMatch_000297BC = out;
        break;
    case 2:
        out[0] = data_DllBattleMatch_000297BC;
        break;
    case 3:
        out[0] = &data_DllBattleMatch_0001C350;
        out[1] = &data_DllBattleMatch_0001C354;
        break;
    case 4:
        out[0] = &data_DllBattleMatch_000201F4;
        out[1] = &sub_DllBattleMatch_000201F4;
        break;
    default:
        f_DllBattleMatch_00000DA4(abs_30000000);
        f_DllBattleMatch_00000DA4(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}