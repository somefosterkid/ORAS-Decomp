#include "DllReport/DllReport_DllQuery_00003168.h"

//! DllReport:0x00003168 sub_DllReport_00003168
extern "C" s32 sub_DllReport_00003168(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllReport_000065A0 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllReport_000065A0;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllReport_00003214;
        out[1] = &data_DllReport_00003218;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllReport_000042B4;
        out[1] = &sub_DllReport_000042B4;
        break;
    default:
        f_DllReport_00000750(DllQuery_TraceStr000);
        f_DllReport_00000750(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
