#include "DllContest/DllContest_DllQuery_00013334.h"

//! DllContest:0x00013334 sub_DllContest_00013334
extern "C" s32 sub_DllContest_00013334(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllContest_00019F84 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllContest_00019F84;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllContest_000133E4;
        out[1] = &data_DllContest_000133E8;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllContest_00015324;
        out[1] = &sub_DllContest_00015324;
        break;
    default:
        f_DllContest_00000910(DllQuery_TraceStr000);
        f_DllContest_00000910(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
