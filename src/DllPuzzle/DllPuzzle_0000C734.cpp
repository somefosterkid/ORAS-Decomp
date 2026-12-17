#include "DllPuzzle/DllPuzzle_DllQuery_0000C734.h"

//! DllPuzzle:0x0000C734 sub_DllPuzzle_0000C734
extern "C" s32 sub_DllPuzzle_0000C734(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllPuzzle_00013104 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllPuzzle_00013104;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllPuzzle_0000C7E4;
        out[1] = &data_DllPuzzle_0000C7E8;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllPuzzle_0000FDBC;
        out[1] = &sub_DllPuzzle_0000FDBC;
        break;
    default:
        f_DllPuzzle_000013DC(DllQuery_TraceStr000);
        f_DllPuzzle_000013DC(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
