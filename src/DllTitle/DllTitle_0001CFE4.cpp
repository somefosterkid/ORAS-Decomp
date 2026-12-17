#include "DllTitle/DllTitle_DllQuery_0001CFE4.h"

//! DllTitle:0x0001CFE4 sub_DllTitle_0001CFE4
extern "C" s32 sub_DllTitle_0001CFE4(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllTitle_00022E28 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllTitle_00022E28;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllTitle_0001D66C;
        out[1] = &data_DllTitle_0001D680;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllTitle_0001F3F8;
        out[1] = &sub_DllTitle_0001F3F8;
        break;
    default:
        f_DllTitle_0000DC0C(DllQuery_TraceStr085);
        f_DllTitle_0000DC0C(DllQuery_TraceStr0AB);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
