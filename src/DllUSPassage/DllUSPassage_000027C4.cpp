#include "DllUSPassage/DllUSPassage_DllQuery_000027C4.h"

//! DllUSPassage:0x000027C4 sub_DllUSPassage_000027C4
extern "C" s32 sub_DllUSPassage_000027C4(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllUSPassage_00004B74 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllUSPassage_00004B74;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllUSPassage_00002870;
        out[1] = &data_DllUSPassage_00002874;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllUSPassage_0000357C;
        out[1] = &sub_DllUSPassage_0000357C;
        break;
    default:
        f_DllUSPassage_00000348(DllQuery_TraceStr000);
        f_DllUSPassage_00000348(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
