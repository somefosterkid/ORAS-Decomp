#include "DllFieldEventSecretBaseMyBasePc/DllFieldEventSecretBaseMyBasePc_DllQuery_000068D8.h"

//! DllFieldEventSecretBaseMyBasePc:0x000068D8 sub_DllFieldEventSecretBaseMyBasePc_000068D8
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000068D8(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllFieldEventSecretBaseMyBasePc_00009B94 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllFieldEventSecretBaseMyBasePc_00009B94;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllFieldEventSecretBaseMyBasePc_00006984;
        out[1] = &data_DllFieldEventSecretBaseMyBasePc_00006988;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllFieldEventSecretBaseMyBasePc_00007520;
        out[1] = &sub_DllFieldEventSecretBaseMyBasePc_00007520;
        break;
    default:
        f_DllFieldEventSecretBaseMyBasePc_000007B8(DllQuery_TraceStr000);
        f_DllFieldEventSecretBaseMyBasePc_000007B8(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
