//! DllBattleVideoPlayer:0x0000DC68 sub_DllBattleVideoPlayer_0000DC68
// twin of DllBag:0x00014500 sub_DllBag_00014500 (tools/g6/twinxfer.py, distance 0)
#include "types.h"

#include "DllBag/DllBag_DllQuery_00014500.h"
extern "C" void f_DllBattleVideoPlayer_00000B18(const char *);
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllBattleVideoPlayer_0000EB54;
extern s32 data_DllBattleVideoPlayer_0000EB58;
extern s32 data_DllBattleVideoPlayer_0000FFA8;
extern s32 sub_DllBattleVideoPlayer_0000FFA8;
extern void *data_DllBattleVideoPlayer_00012D14;
extern "C" s32 sub_DllBattleVideoPlayer_0000DC68(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllBattleVideoPlayer_00012D14 = out;
        break;
    case 2:
        out[0] = data_DllBattleVideoPlayer_00012D14;
        break;
    case 3:
        out[0] = &data_DllBattleVideoPlayer_0000EB54;
        out[1] = &data_DllBattleVideoPlayer_0000EB58;
        break;
    case 4:
        out[0] = &data_DllBattleVideoPlayer_0000FFA8;
        out[1] = &sub_DllBattleVideoPlayer_0000FFA8;
        break;
    default:
        f_DllBattleVideoPlayer_00000B18(abs_30000000);
        f_DllBattleVideoPlayer_00000B18(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}