#include "DllPssIconSelect/DllPssIconSelect_DllQuery_00003088.h"

//! DllPssIconSelect:0x00003088 sub_DllPssIconSelect_00003088
extern "C" s32 sub_DllPssIconSelect_00003088(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllPssIconSelect_0000609C = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllPssIconSelect_0000609C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllPssIconSelect_00003134;
        out[1] = &data_DllPssIconSelect_00003138;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllPssIconSelect_000045C4;
        out[1] = &sub_DllPssIconSelect_000045C4;
        break;
    default:
        f_DllPssIconSelect_00000550(DllQuery_TraceStr000);
        f_DllPssIconSelect_00000550(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
