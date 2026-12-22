#include "DllLiveCup/DllLiveCup_DllQuery_0000A7C8.h"

//! DllLiveCup:0x0000A7C8 sub_DllLiveCup_0000A7C8
extern "C" s32 sub_DllLiveCup_0000A7C8(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllLiveCup_000103C0 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllLiveCup_000103C0;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllLiveCup_0000A874;
        out[1] = &data_DllLiveCup_0000A878;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllLiveCup_0000C150;
        out[1] = &sub_DllLiveCup_0000C150;
        break;
    default:
        f_DllLiveCup_00000760(DllQuery_TraceStr000);
        f_DllLiveCup_00000760(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
