#include "DllFieldEventEntranceIn/DllFieldEventEntranceIn_DllQuery_00001B00.h"

//! DllFieldEventEntranceIn:0x00001B00 sub_DllFieldEventEntranceIn_00001B00
extern "C" s32 sub_DllFieldEventEntranceIn_00001B00(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllFieldEventEntranceIn_00003DB4 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllFieldEventEntranceIn_00003DB4;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllFieldEventEntranceIn_00001BAC;
        out[1] = &data_DllFieldEventEntranceIn_00001BB0;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllFieldEventEntranceIn_00002950;
        out[1] = &sub_DllFieldEventEntranceIn_00002950;
        break;
    default:
        f_DllFieldEventEntranceIn_00000748(DllQuery_TraceStr000);
        f_DllFieldEventEntranceIn_00000748(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
