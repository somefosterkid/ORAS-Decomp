#include "DllUSAreaTenji/DllUSAreaTenji_DllQuery_00000390.h"

//! DllUSAreaTenji:0x00000390 sub_DllUSAreaTenji_00000390
extern "C" s32 sub_DllUSAreaTenji_00000390(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllUSAreaTenji_00002308 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllUSAreaTenji_00002308;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllUSAreaTenji_0000043C;
        out[1] = &data_DllUSAreaTenji_00000440;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllUSAreaTenji_000010C4;
        out[1] = &sub_DllUSAreaTenji_000010C4;
        break;
    default:
        f_DllUSAreaTenji_000001C0(DllQuery_TraceStr000);
        f_DllUSAreaTenji_000001C0(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
