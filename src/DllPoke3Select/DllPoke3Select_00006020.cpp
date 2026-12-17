#include "DllPoke3Select/DllPoke3Select_DllQuery_00006020.h"

//! DllPoke3Select:0x00006020 sub_DllPoke3Select_00006020
extern "C" s32 sub_DllPoke3Select_00006020(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllPoke3Select_0000A62C = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllPoke3Select_0000A62C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllPoke3Select_000060E4;
        out[1] = &data_DllPoke3Select_000060E8;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllPoke3Select_00007A98;
        out[1] = &sub_DllPoke3Select_00007A98;
        break;
    default:
        f_DllPoke3Select_00000664(DllQuery_TraceStr000);
        f_DllPoke3Select_00000664(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
