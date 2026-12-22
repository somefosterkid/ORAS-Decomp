#include "DllBackGround/DllBackGround_DllQuery_0000466C.h"

//! DllBackGround:0x0000466C sub_DllBackGround_0000466C
extern "C" s32 sub_DllBackGround_0000466C(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllBackGround_00008D24 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllBackGround_00008D24;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllBackGround_00004718;
        out[1] = &data_DllBackGround_0000471C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllBackGround_00007634;
        out[1] = &sub_DllBackGround_00007634;
        break;
    default:
        f_DllBackGround_000006A8(DllQuery_TraceStr000);
        f_DllBackGround_000006A8(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
