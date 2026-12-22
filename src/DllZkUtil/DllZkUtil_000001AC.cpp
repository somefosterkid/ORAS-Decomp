#include "DllZkUtil/DllZkUtil_DllQuery_000001AC.h"

//! DllZkUtil:0x000001AC sub_DllZkUtil_000001AC
extern "C" s32 sub_DllZkUtil_000001AC(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllZkUtil_00001110 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllZkUtil_00001110;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllZkUtil_00000258;
        out[1] = &data_DllZkUtil_0000025C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllZkUtil_00001000;
        out[1] = &sub_DllZkUtil_00001000;
        break;
    default:
        DllQueryTrace_DllZkUtil(DllQuery_TraceStr000);
        DllQueryTrace_DllZkUtil(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
