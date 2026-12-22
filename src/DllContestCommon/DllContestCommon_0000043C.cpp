#include "DllContestCommon/DllContestCommon_DllQuery_0000043C.h"

//! DllContestCommon:0x0000043C sub_DllContestCommon_0000043C
extern "C" s32 sub_DllContestCommon_0000043C(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllContestCommon_000021A4 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllContestCommon_000021A4;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllContestCommon_000004E8;
        out[1] = &sub_DllContestCommon_000004E8;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllContestCommon_00001018;
        out[1] = &sub_DllContestCommon_00001018;
        break;
    default:
        DllQueryTrace_DllContestCommon(DllQuery_TraceStr000);
        DllQueryTrace_DllContestCommon(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
