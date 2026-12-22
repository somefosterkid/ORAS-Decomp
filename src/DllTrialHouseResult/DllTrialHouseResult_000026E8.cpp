#include "DllTrialHouseResult/DllTrialHouseResult_DllQuery_000026E8.h"

//! DllTrialHouseResult:0x000026E8 sub_DllTrialHouseResult_000026E8
extern "C" s32 sub_DllTrialHouseResult_000026E8(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllTrialHouseResult_00004DBC = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllTrialHouseResult_00004DBC;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllTrialHouseResult_00002794;
        out[1] = &data_DllTrialHouseResult_00002798;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllTrialHouseResult_000033E4;
        out[1] = &sub_DllTrialHouseResult_000033E4;
        break;
    default:
        f_DllTrialHouseResult_00002644(DllQuery_TraceStr000);
        f_DllTrialHouseResult_00002644(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
