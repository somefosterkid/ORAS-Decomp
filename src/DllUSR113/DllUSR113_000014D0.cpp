#include "DllUSR113/DllUSR113_DllQuery_000014D0.h"

//! DllUSR113:0x000014D0 sub_DllUSR113_000014D0
extern "C" s32 sub_DllUSR113_000014D0(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllUSR113_0000351C = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllUSR113_0000351C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllUSR113_0000157C;
        out[1] = &data_DllUSR113_00001580;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllUSR113_00002098;
        out[1] = &sub_DllUSR113_00002098;
        break;
    default:
        f_DllUSR113_00000288(DllQuery_TraceStr000);
        f_DllUSR113_00000288(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
