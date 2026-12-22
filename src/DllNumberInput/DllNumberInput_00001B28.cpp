#include "DllNumberInput/DllNumberInput_DllQuery_00001B28.h"

//! DllNumberInput:0x00001B28 sub_DllNumberInput_00001B28
extern "C" s32 sub_DllNumberInput_00001B28(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllNumberInput_00003A10 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllNumberInput_00003A10;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllNumberInput_00001BD4;
        out[1] = &data_DllNumberInput_00001BD8;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllNumberInput_000025B4;
        out[1] = &sub_DllNumberInput_000025B4;
        break;
    default:
        f_DllNumberInput_00001A70(DllQuery_TraceStr000);
        f_DllNumberInput_00001A70(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
