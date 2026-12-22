#include "DllSequence/DllSequence_DllQuery_00014664.h"

//! DllSequence:0x00014664 sub_DllSequence_00014664
extern "C" s32 sub_DllSequence_00014664(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllSequence_00023824 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllSequence_00023824;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllSequence_00014710;
        out[1] = &data_DllSequence_00014714;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllSequence_0001959C;
        out[1] = &sub_DllSequence_0001959C;
        break;
    default:
        f_DllSequence_00000FBC(DllQuery_TraceStr000);
        f_DllSequence_00000FBC(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
