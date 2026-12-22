#include "DllTestTomoya/DllTestTomoya_DllQuery_00000180.h"

//! DllTestTomoya:0x00000180 sub_DllTestTomoya_00000180
extern "C" s32 sub_DllTestTomoya_00000180(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllTestTomoya_000010FC = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllTestTomoya_000010FC;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllTestTomoya_0000022C;
        out[1] = &sub_DllTestTomoya_0000022C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllTestTomoya_00001000;
        out[1] = &sub_DllTestTomoya_00001000;
        break;
    default:
        DllQueryTrace_DllTestTomoya(DllQuery_TraceStr000);
        DllQueryTrace_DllTestTomoya(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
