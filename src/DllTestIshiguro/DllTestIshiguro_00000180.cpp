#include "DllTestIshiguro/DllTestIshiguro_DllQuery_00000180.h"

//! DllTestIshiguro:0x00000180 sub_DllTestIshiguro_00000180
extern "C" s32 sub_DllTestIshiguro_00000180(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllTestIshiguro_000010FC = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllTestIshiguro_000010FC;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllTestIshiguro_0000022C;
        out[1] = &sub_DllTestIshiguro_0000022C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllTestIshiguro_00001000;
        out[1] = &sub_DllTestIshiguro_00001000;
        break;
    default:
        DllQueryTrace_DllTestIshiguro(DllQuery_TraceStr000);
        DllQueryTrace_DllTestIshiguro(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
