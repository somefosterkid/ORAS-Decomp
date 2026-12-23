#include "DllTestNagihashi/DllTestNagihashi_DllQuery_000001AC.h"

//! DllTestNagihashi:0x000001AC sub_DllTestNagihashi_000001AC
extern "C" s32 sub_DllTestNagihashi_000001AC(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllTestNagihashi_00001118 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllTestNagihashi_00001118;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllTestNagihashi_00000258;
        out[1] = &data_DllTestNagihashi_0000025C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllTestNagihashi_00001000;
        out[1] = &sub_DllTestNagihashi_00001000;
        break;
    default:
        DllQueryTrace_DllTestNagihashi(DllQuery_TraceStr000);
        DllQueryTrace_DllTestNagihashi(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
