#include "DllBox/DllBox_DllQuery_0001F740.h"

//! DllBox:0x0001F740 sub_DllBox_0001F740
extern "C" s32 sub_DllBox_0001F740(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllBox_0002B72C = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllBox_0002B72C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllBox_0001F7EC;
        out[1] = &data_DllBox_0001F7F0;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllBox_00026440;
        out[1] = &sub_DllBox_00026440;
        break;
    default:
        f_DllBox_00000A18(DllQuery_TraceStr000);
        f_DllBox_00000A18(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
