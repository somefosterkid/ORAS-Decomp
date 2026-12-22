#include "DllDendouPC/DllDendouPC_DllQuery_000032F8.h"

//! DllDendouPC:0x000032F8 sub_DllDendouPC_000032F8
extern "C" s32 sub_DllDendouPC_000032F8(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllDendouPC_000063F0 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllDendouPC_000063F0;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllDendouPC_000033A4;
        out[1] = &data_DllDendouPC_000033A8;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllDendouPC_00004364;
        out[1] = &sub_DllDendouPC_00004364;
        break;
    default:
        f_DllDendouPC_00000638(DllQuery_TraceStr000);
        f_DllDendouPC_00000638(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
