#include "DllBag/DllBag_DllQuery_00014500.h"

//! DllBag:0x00014500 sub_DllBag_00014500
extern "C" s32 sub_DllBag_00014500(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllBag_00019EA4 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllBag_00019EA4;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllBag_000145B0;
        out[1] = &data_DllBag_000145B4;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllBag_00015D60;
        out[1] = &sub_DllBag_00015D60;
        break;
    default:
        f_DllBag_00000CE8(DllQuery_TraceStr000);
        f_DllBag_00000CE8(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
