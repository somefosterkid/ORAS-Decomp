#include "DllContestResult/DllContestResult_DllQuery_0000331C.h"

//! DllContestResult:0x0000331C sub_DllContestResult_0000331C
extern "C" s32 sub_DllContestResult_0000331C(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllContestResult_000066D4 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllContestResult_000066D4;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllContestResult_000033CC;
        out[1] = &data_DllContestResult_000033D0;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllContestResult_00004784;
        out[1] = &sub_DllContestResult_00004784;
        break;
    default:
        f_DllContestResult_000004D0(DllQuery_TraceStr000);
        f_DllContestResult_000004D0(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
