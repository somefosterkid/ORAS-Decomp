#include "DllUSContestVenue/DllUSContestVenue_DllQuery_000008B8.h"

//! DllUSContestVenue:0x000008B8 sub_DllUSContestVenue_000008B8
extern "C" s32 sub_DllUSContestVenue_000008B8(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllUSContestVenue_00002450 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllUSContestVenue_00002450;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllUSContestVenue_00000964;
        out[1] = &data_DllUSContestVenue_00000968;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllUSContestVenue_000010F8;
        out[1] = &sub_DllUSContestVenue_000010F8;
        break;
    default:
        f_DllUSContestVenue_00000220(DllQuery_TraceStr000);
        f_DllUSContestVenue_00000220(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
