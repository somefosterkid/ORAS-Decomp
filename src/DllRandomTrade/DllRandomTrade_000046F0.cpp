#include "DllRandomTrade/DllRandomTrade_DllQuery_000046F0.h"

//! DllRandomTrade:0x000046F0 sub_DllRandomTrade_000046F0
extern "C" s32 sub_DllRandomTrade_000046F0(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllRandomTrade_00007F3C = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllRandomTrade_00007F3C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllRandomTrade_0000479C;
        out[1] = &data_DllRandomTrade_000047A0;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllRandomTrade_00005614;
        out[1] = &sub_DllRandomTrade_00005614;
        break;
    default:
        f_DllRandomTrade_00000910(DllQuery_TraceStr000);
        f_DllRandomTrade_00000910(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
