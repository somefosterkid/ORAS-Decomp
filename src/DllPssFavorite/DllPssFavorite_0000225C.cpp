#include "DllPssFavorite/DllPssFavorite_DllQuery_0000225C.h"

//! DllPssFavorite:0x0000225C sub_DllPssFavorite_0000225C
extern "C" s32 sub_DllPssFavorite_0000225C(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllPssFavorite_00004DB4 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllPssFavorite_00004DB4;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllPssFavorite_00002308;
        out[1] = &data_DllPssFavorite_0000230C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllPssFavorite_000033E8;
        out[1] = &sub_DllPssFavorite_000033E8;
        break;
    default:
        f_DllPssFavorite_00000440(DllQuery_TraceStr000);
        f_DllPssFavorite_00000440(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
