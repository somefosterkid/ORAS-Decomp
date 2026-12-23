#include "DllFieldDemo/DllFieldDemo_DllQuery_00002208.h"

//! DllFieldDemo:0x00002208 sub_DllFieldDemo_00002208
extern "C" s32 sub_DllFieldDemo_00002208(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllFieldDemo_00004F40 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllFieldDemo_00004F40;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllFieldDemo_000022B4;
        out[1] = &data_DllFieldDemo_000022B8;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllFieldDemo_000031D0;
        out[1] = &sub_DllFieldDemo_000031D0;
        break;
    default:
        f_DllFieldDemo_0000215C(DllQuery_TraceStr000);
        f_DllFieldDemo_0000215C(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
