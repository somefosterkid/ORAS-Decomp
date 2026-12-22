#include "DllTradeDemo/DllTradeDemo_DllQuery_00001B18.h"

//! DllTradeDemo:0x00001B18 sub_DllTradeDemo_00001B18
extern "C" s32 sub_DllTradeDemo_00001B18(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllTradeDemo_00003D78 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllTradeDemo_00003D78;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllTradeDemo_00001BC4;
        out[1] = &data_DllTradeDemo_00001BC8;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllTradeDemo_00002130;
        out[1] = &sub_DllTradeDemo_00002130;
        break;
    default:
        f_DllTradeDemo_00001A6C(DllQuery_TraceStr000);
        f_DllTradeDemo_00001A6C(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
