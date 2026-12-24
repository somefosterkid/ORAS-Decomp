#include "DllFieldEventFishing/DllFieldEventFishing_DllQuery_00001CEC.h"

//! DllFieldEventFishing:0x00001CEC sub_DllFieldEventFishing_00001CEC
extern "C" s32 sub_DllFieldEventFishing_00001CEC(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllFieldEventFishing_000039B8 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllFieldEventFishing_000039B8;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllFieldEventFishing_00001D78;
        out[1] = &data_DllFieldEventFishing_00001D7C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllFieldEventFishing_000021B0;
        out[1] = &sub_DllFieldEventFishing_000021B0;
        break;
    default:
        DllQueryTrace_DllFieldEventFishing(DllQuery_TraceStr000);
        DllQueryTrace_DllFieldEventFishing(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
