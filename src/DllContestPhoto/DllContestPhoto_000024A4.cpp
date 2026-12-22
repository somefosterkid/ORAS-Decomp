#include "DllContestPhoto/DllContestPhoto_DllQuery_000024A4.h"

//! DllContestPhoto:0x000024A4 sub_DllContestPhoto_000024A4
extern "C" s32 sub_DllContestPhoto_000024A4(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllContestPhoto_000052E4 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllContestPhoto_000052E4;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllContestPhoto_00002550;
        out[1] = &data_DllContestPhoto_00002554;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllContestPhoto_000033DC;
        out[1] = &sub_DllContestPhoto_000033DC;
        break;
    default:
        f_DllContestPhoto_00000758(DllQuery_TraceStr000);
        f_DllContestPhoto_00000758(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
