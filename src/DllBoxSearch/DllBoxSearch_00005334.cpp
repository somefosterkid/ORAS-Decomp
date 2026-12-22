#include "DllBoxSearch/DllBoxSearch_DllQuery_00005334.h"

//! DllBoxSearch:0x00005334 sub_DllBoxSearch_00005334
extern "C" s32 sub_DllBoxSearch_00005334(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllBoxSearch_000087B4 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllBoxSearch_000087B4;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllBoxSearch_000053E0;
        out[1] = &data_DllBoxSearch_000053E4;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllBoxSearch_000069A0;
        out[1] = &sub_DllBoxSearch_000069A0;
        break;
    default:
        f_DllBoxSearch_00002378(DllQuery_TraceStr000);
        f_DllBoxSearch_00002378(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
