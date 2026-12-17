#include "DllField/DllField_DllQuery_000EB854.h"

//! DllField:0x000EB854 sub_DllField_000EB7AC
extern "C" s32 sub_DllField_000EB7AC(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllField_00142450 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllField_00142450;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllField_000F03B0;
        out[1] = &data_DllField_000F03F0;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllField_0010E9B8;
        out[1] = &sub_DllField_0010E9B8;
        break;
    default:
        f_DllField_00047944(DllQuery_TraceStr000);
        f_DllField_00047944(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
