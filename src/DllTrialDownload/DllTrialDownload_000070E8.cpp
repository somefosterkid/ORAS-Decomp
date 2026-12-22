#include "DllTrialDownload/DllTrialDownload_DllQuery_000070E8.h"

//! DllTrialDownload:0x000070E8 sub_DllTrialDownload_000070E8
extern "C" s32 sub_DllTrialDownload_000070E8(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllTrialDownload_0000A7E8 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllTrialDownload_0000A7E8;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllTrialDownload_00007194;
        out[1] = &data_DllTrialDownload_00007198;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllTrialDownload_00008760;
        out[1] = &sub_DllTrialDownload_00008760;
        break;
    default:
        f_DllTrialDownload_00000708(DllQuery_TraceStr000);
        f_DllTrialDownload_00000708(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
