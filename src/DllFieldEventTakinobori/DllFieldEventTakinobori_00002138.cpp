#include "DllFieldEventTakinobori/DllFieldEventTakinobori_DllQuery_00002138.h"

//! DllFieldEventTakinobori:0x00002138 sub_DllFieldEventTakinobori_00002138
extern "C" s32 sub_DllFieldEventTakinobori_00002138(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllFieldEventTakinobori_000049F8 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllFieldEventTakinobori_000049F8;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllFieldEventTakinobori_000021E4;
        out[1] = &data_DllFieldEventTakinobori_000021E8;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllFieldEventTakinobori_000030EC;
        out[1] = &sub_DllFieldEventTakinobori_000030EC;
        break;
    default:
        DllQueryTrace_DllFieldEventTakinobori(DllQuery_TraceStr000);
        DllQueryTrace_DllFieldEventTakinobori(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
