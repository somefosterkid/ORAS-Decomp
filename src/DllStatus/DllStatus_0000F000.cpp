#include "DllStatus/DllStatus_DllQuery_0000F000.h"

//! DllStatus:0x0000F000 sub_DllStatus_0000F000
extern "C" s32 sub_DllStatus_0000F000(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllStatus_00015690 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllStatus_00015690;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllStatus_0000F0B0;
        out[1] = &data_DllStatus_0000F0B4;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllStatus_000114B4;
        out[1] = &sub_DllStatus_000114B4;
        break;
    default:
        f_DllStatus_00000CB0(DllQuery_TraceStr000);
        f_DllStatus_00000CB0(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
