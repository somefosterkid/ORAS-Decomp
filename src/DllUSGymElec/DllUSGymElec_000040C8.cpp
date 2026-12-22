#include "DllUSGymElec/DllUSGymElec_DllQuery_000040C8.h"

//! DllUSGymElec:0x000040C8 sub_DllUSGymElec_000040C8
extern "C" s32 sub_DllUSGymElec_000040C8(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllUSGymElec_000069DC = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllUSGymElec_000069DC;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllUSGymElec_00004174;
        out[1] = &data_DllUSGymElec_00004178;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllUSGymElec_000051D0;
        out[1] = &sub_DllUSGymElec_000051D0;
        break;
    default:
        f_DllUSGymElec_00000294(DllQuery_TraceStr000);
        f_DllUSGymElec_00000294(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
