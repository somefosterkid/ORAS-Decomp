#include "DllSkyTrip/DllSkyTrip_DllQuery_0000CBE4.h"

//! DllSkyTrip:0x0000CBE4 sub_DllSkyTrip_0000CBE4
extern "C" s32 sub_DllSkyTrip_0000CBE4(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllSkyTrip_000116A0 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllSkyTrip_000116A0;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllSkyTrip_0000CC90;
        out[1] = &data_DllSkyTrip_0000CC94;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllSkyTrip_0000E074;
        out[1] = &sub_DllSkyTrip_0000E074;
        break;
    default:
        f_DllSkyTrip_00000D00(DllQuery_TraceStr000);
        f_DllSkyTrip_00000D00(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
