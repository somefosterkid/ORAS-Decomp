#include "DllFieldEventSecretBaseOthersBasePc/DllFieldEventSecretBaseOthersBasePc_DllQuery_00001E40.h"

//! DllFieldEventSecretBaseOthersBasePc:0x00001E40 sub_DllFieldEventSecretBaseOthersBasePc_00001E40
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_00001E40(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllFieldEventSecretBaseOthersBasePc_00003A54 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllFieldEventSecretBaseOthersBasePc_00003A54;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllFieldEventSecretBaseOthersBasePc_00001EEC;
        out[1] = &data_DllFieldEventSecretBaseOthersBasePc_00001EF0;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllFieldEventSecretBaseOthersBasePc_00002154;
        out[1] = &sub_DllFieldEventSecretBaseOthersBasePc_00002154;
        break;
    default:
        f_DllFieldEventSecretBaseOthersBasePc_00000378(DllQuery_TraceStr000);
        f_DllFieldEventSecretBaseOthersBasePc_00000378(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
