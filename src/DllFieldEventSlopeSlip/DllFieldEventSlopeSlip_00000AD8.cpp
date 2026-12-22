#include "DllFieldEventSlopeSlip/DllFieldEventSlopeSlip_DllQuery_00000AD8.h"

//! DllFieldEventSlopeSlip:0x00000AD8 sub_DllFieldEventSlopeSlip_00000AD8
extern "C" s32 sub_DllFieldEventSlopeSlip_00000AD8(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllFieldEventSlopeSlip_000024D8 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllFieldEventSlopeSlip_000024D8;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllFieldEventSlopeSlip_00000B84;
        out[1] = &data_DllFieldEventSlopeSlip_00000B88;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllFieldEventSlopeSlip_000010E8;
        out[1] = &sub_DllFieldEventSlopeSlip_000010E8;
        break;
    default:
        f_DllFieldEventSlopeSlip_00000320(DllQuery_TraceStr000);
        f_DllFieldEventSlopeSlip_00000320(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
