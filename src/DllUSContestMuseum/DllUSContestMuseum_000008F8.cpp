#include "DllUSContestMuseum/DllUSContestMuseum_DllQuery_000008F8.h"

//! DllUSContestMuseum:0x000008F8 sub_DllUSContestMuseum_000008F8
extern "C" s32 sub_DllUSContestMuseum_000008F8(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllUSContestMuseum_000024C8 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllUSContestMuseum_000024C8;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllUSContestMuseum_000009A4;
        out[1] = &data_DllUSContestMuseum_000009A8;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllUSContestMuseum_000011B4;
        out[1] = &sub_DllUSContestMuseum_000011B4;
        break;
    default:
        f_DllUSContestMuseum_00000220(DllQuery_TraceStr000);
        f_DllUSContestMuseum_00000220(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
