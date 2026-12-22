#include "DllBattleHouseConnect/DllBattleHouseConnect_DllQuery_000012C0.h"

//! DllBattleHouseConnect:0x000012C0 sub_DllBattleHouseConnect_000012C0
extern "C" s32 sub_DllBattleHouseConnect_000012C0(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllBattleHouseConnect_00003898 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllBattleHouseConnect_00003898;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllBattleHouseConnect_0000136C;
        out[1] = &data_DllBattleHouseConnect_00001370;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllBattleHouseConnect_000021F0;
        out[1] = &sub_DllBattleHouseConnect_000021F0;
        break;
    default:
        f_DllBattleHouseConnect_00000300(DllQuery_TraceStr000);
        f_DllBattleHouseConnect_00000300(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
