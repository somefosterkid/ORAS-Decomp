#include "DllFieldDebug/DllFieldDebug_DllQuery_000001AC.h"

//! DllFieldDebug:0x000001AC sub_DllFieldDebug_000001AC
extern "C" s32 sub_DllFieldDebug_000001AC(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllFieldDebug_00001114 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllFieldDebug_00001114;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllFieldDebug_00000258;
        out[1] = &data_DllFieldDebug_0000025C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllFieldDebug_00001000;
        out[1] = &sub_DllFieldDebug_00001000;
        break;
    default:
        DllQueryTrace_DllFieldDebug(DllQuery_TraceStr000);
        DllQueryTrace_DllFieldDebug(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
