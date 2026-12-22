#include "DllPCMenu/DllPCMenu_DllQuery_00002D1C.h"

//! DllPCMenu:0x00002D1C sub_DllPCMenu_00002D1C
extern "C" s32 sub_DllPCMenu_00002D1C(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllPCMenu_000052B8 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllPCMenu_000052B8;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllPCMenu_00002DC8;
        out[1] = &data_DllPCMenu_00002DCC;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllPCMenu_00003490;
        out[1] = &sub_DllPCMenu_00003490;
        break;
    default:
        f_DllPCMenu_00002BE8(DllQuery_TraceStr000);
        f_DllPCMenu_00002BE8(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
