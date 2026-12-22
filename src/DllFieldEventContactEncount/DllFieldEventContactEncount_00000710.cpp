#include "DllFieldEventContactEncount/DllFieldEventContactEncount_DllQuery_00000710.h"

//! DllFieldEventContactEncount:0x00000710 sub_DllFieldEventContactEncount_00000710
extern "C" s32 sub_DllFieldEventContactEncount_00000710(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllFieldEventContactEncount_00002484 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllFieldEventContactEncount_00002484;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllFieldEventContactEncount_000007BC;
        out[1] = &data_DllFieldEventContactEncount_000007C0;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllFieldEventContactEncount_0000104C;
        out[1] = &sub_DllFieldEventContactEncount_0000104C;
        break;
    default:
        f_DllFieldEventContactEncount_00000318(DllQuery_TraceStr000);
        f_DllFieldEventContactEncount_00000318(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
