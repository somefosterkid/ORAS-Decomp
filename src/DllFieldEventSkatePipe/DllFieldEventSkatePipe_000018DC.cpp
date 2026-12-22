#include "DllFieldEventSkatePipe/DllFieldEventSkatePipe_DllQuery_000018DC.h"

//! DllFieldEventSkatePipe:0x000018DC sub_DllFieldEventSkatePipe_000018DC
extern "C" s32 sub_DllFieldEventSkatePipe_000018DC(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllFieldEventSkatePipe_000039D4 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllFieldEventSkatePipe_000039D4;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllFieldEventSkatePipe_00001988;
        out[1] = &data_DllFieldEventSkatePipe_0000198C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllFieldEventSkatePipe_00002238;
        out[1] = &sub_DllFieldEventSkatePipe_00002238;
        break;
    default:
        f_DllFieldEventSkatePipe_000012BC(DllQuery_TraceStr000);
        f_DllFieldEventSkatePipe_000012BC(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
