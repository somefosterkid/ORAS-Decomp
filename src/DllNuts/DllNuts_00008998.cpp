#include "DllNuts/DllNuts_DllQuery_00008998.h"

//! DllNuts:0x00008998 sub_DllNuts_00008998
extern "C" s32 sub_DllNuts_00008998(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllNuts_00010FDC = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllNuts_00010FDC;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllNuts_00008A48;
        out[1] = &data_DllNuts_00008A4C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllNuts_0000E758;
        out[1] = &sub_DllNuts_0000E758;
        break;
    default:
        f_DllNuts_00000CE4(DllQuery_TraceStr000);
        f_DllNuts_00000CE4(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
