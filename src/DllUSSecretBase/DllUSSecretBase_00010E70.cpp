#include "DllUSSecretBase/DllUSSecretBase_DllQuery_00010E70.h"

//! DllUSSecretBase:0x00010E70 sub_DllUSSecretBase_00010E70
extern "C" s32 sub_DllUSSecretBase_00010E70(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllUSSecretBase_00019CD0 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllUSSecretBase_00019CD0;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllUSSecretBase_00010F20;
        out[1] = &data_DllUSSecretBase_00010F24;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllUSSecretBase_000133D4;
        out[1] = &sub_DllUSSecretBase_000133D4;
        break;
    default:
        f_DllUSSecretBase_00000930(DllQuery_TraceStr000);
        f_DllUSSecretBase_00000930(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
