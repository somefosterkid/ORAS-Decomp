#include "DllTradelist/DllTradelist_DllQuery_0000BADC.h"

//! DllTradelist:0x0000BADC sub_DllTradelist_0000BADC
extern "C" s32 sub_DllTradelist_0000BADC(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllTradelist_00010A70 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllTradelist_00010A70;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllTradelist_0000BB98;
        out[1] = &data_DllTradelist_0000BB9C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllTradelist_0000DCAC;
        out[1] = &sub_DllTradelist_0000DCAC;
        break;
    default:
        f_DllTradelist_0000BB88(DllQuery_TraceStr000);
        f_DllTradelist_0000BB88(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
