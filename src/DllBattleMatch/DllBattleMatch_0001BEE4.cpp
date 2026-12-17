#include "DllBattleMatch/DllBattleMatch_DllQuery_0001BEE4.h"

//! DllBattleMatch:0x0001BEE4 sub_DllBattleMatch_0001BED0
extern "C" s32 sub_DllBattleMatch_0001BED0(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllBattleMatch_000297BC = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllBattleMatch_000297BC;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllBattleMatch_0001C350;
        out[1] = &data_DllBattleMatch_0001C354;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllBattleMatch_000201F4;
        out[1] = &sub_DllBattleMatch_000201F4;
        break;
    default:
        f_DllBag_00000CE8(DllQuery_TraceStr000);
        f_DllBag_00000CE8(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
