#include "DllUSGymFlight/DllUSGymFlight_DllQuery_000025D0.h"

//! DllUSGymFlight:0x000025D0 sub_DllUSGymFlight_000025D0
extern "C" s32 sub_DllUSGymFlight_000025D0(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllUSGymFlight_0000BD48 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllUSGymFlight_0000BD48;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllUSGymFlight_0000267C;
        out[1] = &data_DllUSGymFlight_00002680;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllUSGymFlight_00009880;
        out[1] = &sub_DllUSGymFlight_00009880;
        break;
    default:
        f_DllUSGymFlight_00000328(DllQuery_TraceStr000);
        f_DllUSGymFlight_00000328(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
