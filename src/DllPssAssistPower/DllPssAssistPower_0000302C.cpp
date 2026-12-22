#include "DllPssAssistPower/DllPssAssistPower_DllQuery_0000302C.h"

//! DllPssAssistPower:0x0000302C sub_DllPssAssistPower_0000302C
extern "C" s32 sub_DllPssAssistPower_0000302C(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllPssAssistPower_00006150 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllPssAssistPower_00006150;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllPssAssistPower_000030D8;
        out[1] = &data_DllPssAssistPower_000030DC;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllPssAssistPower_00004700;
        out[1] = &sub_DllPssAssistPower_00004700;
        break;
    default:
        f_DllPssAssistPower_00000630(DllQuery_TraceStr000);
        f_DllPssAssistPower_00000630(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
