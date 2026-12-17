#include "DllBattleVideoPlayer/DllBattleVideoPlayer_DllQuery_0000DC68.h"

//! DllBattleVideoPlayer:0x0000DC68 sub_DllBattleVideoPlayer_0000DC68
extern "C" s32 sub_DllBattleVideoPlayer_0000DC68(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllBattleVideoPlayer_00012D14 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllBattleVideoPlayer_00012D14;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllBattleVideoPlayer_0000EB54;
        out[1] = &data_DllBattleVideoPlayer_0000EB58;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllBattleVideoPlayer_0000FFA8;
        out[1] = &sub_DllBattleVideoPlayer_0000FFA8;
        break;
    default:
        f_DllBag_00000CE8(DllQuery_TraceStr000);
        f_DllBag_00000CE8(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
