#include "DllContestPortrait/DllContestPortrait_DllQuery_00000214.h"

//! DllContestPortrait:0x00000214 sub_DllContestPortrait_00000214
extern "C" s32 sub_DllContestPortrait_00000214(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllContestPortrait_00002118 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllContestPortrait_00002118;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllContestPortrait_000002C0;
        out[1] = &sub_DllContestPortrait_000002C0;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllContestPortrait_00001E60;
        out[1] = &sub_DllContestPortrait_00001E60;
        break;
    default:
        f_DllContestPortrait_00000210(DllQuery_TraceStr000);
        f_DllContestPortrait_00000210(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
