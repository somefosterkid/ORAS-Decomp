#include "DllGts/DllGts_DllQuery_0001C478.h"

//! DllGts:0x0001C478 sub_DllGts_0001C478
extern "C" s32 sub_DllGts_0001C478(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllGts_00027FDC = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllGts_00027FDC;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllGts_0001CCCC;
        out[1] = &data_DllGts_0001CCD0;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllGts_00020A68;
        out[1] = &sub_DllGts_00020A68;
        break;
    default:
        f_DllBag_00000CE8(DllQuery_TraceStr000);
        f_DllBag_00000CE8(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
