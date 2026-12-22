#include "DllCommendation/DllCommendation_DllQuery_00001288.h"

//! DllCommendation:0x00001288 sub_DllCommendation_00001288
extern "C" s32 sub_DllCommendation_00001288(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllCommendation_000039DC = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllCommendation_000039DC;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllCommendation_00001334;
        out[1] = &data_DllCommendation_00001338;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllCommendation_0000227C;
        out[1] = &sub_DllCommendation_0000227C;
        break;
    default:
        f_DllCommendation_0000117C(DllQuery_TraceStr000);
        f_DllCommendation_0000117C(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
