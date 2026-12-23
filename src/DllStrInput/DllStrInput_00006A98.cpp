#include "DllStrInput/DllStrInput_DllQuery_00006A98.h"

//! DllStrInput:0x00006A98 sub_DllStrInput_00006A98
extern "C" s32 sub_DllStrInput_00006A98(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllStrInput_0000B708 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllStrInput_0000B708;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllStrInput_00006B44;
        out[1] = &data_DllStrInput_00006B48;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllStrInput_0000966C;
        out[1] = &sub_DllStrInput_0000966C;
        break;
    default:
        f_DllStrInput_00006958(DllQuery_TraceStr000);
        f_DllStrInput_00006958(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
