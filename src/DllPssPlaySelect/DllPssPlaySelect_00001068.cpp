#include "DllPssPlaySelect/DllPssPlaySelect_DllQuery_00001068.h"

//! DllPssPlaySelect:0x00001068 sub_DllPssPlaySelect_00001068
extern "C" s32 sub_DllPssPlaySelect_00001068(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllPssPlaySelect_000038E8 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllPssPlaySelect_000038E8;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllPssPlaySelect_00001114;
        out[1] = &data_DllPssPlaySelect_00001118;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllPssPlaySelect_0000232C;
        out[1] = &sub_DllPssPlaySelect_0000232C;
        break;
    default:
        f_DllPssPlaySelect_000002D8(DllQuery_TraceStr000);
        f_DllPssPlaySelect_000002D8(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
