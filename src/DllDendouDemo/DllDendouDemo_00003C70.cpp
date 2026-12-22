#include "DllDendouDemo/DllDendouDemo_DllQuery_00003C70.h"

//! DllDendouDemo:0x00003C70 sub_DllDendouDemo_00003C70
extern "C" s32 sub_DllDendouDemo_00003C70(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllDendouDemo_00006544 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllDendouDemo_00006544;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllDendouDemo_00003D1C;
        out[1] = &data_DllDendouDemo_00003D20;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllDendouDemo_00004388;
        out[1] = &sub_DllDendouDemo_00004388;
        break;
    default:
        f_DllDendouDemo_0000355C(DllQuery_TraceStr000);
        f_DllDendouDemo_0000355C(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
