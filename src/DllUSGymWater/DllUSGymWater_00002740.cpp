#include "DllUSGymWater/DllUSGymWater_DllQuery_00002740.h"

//! DllUSGymWater:0x00002740 sub_DllUSGymWater_00002740
extern "C" s32 sub_DllUSGymWater_00002740(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllUSGymWater_00004B2C = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllUSGymWater_00004B2C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllUSGymWater_000027EC;
        out[1] = &data_DllUSGymWater_000027F0;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllUSGymWater_00003348;
        out[1] = &sub_DllUSGymWater_00003348;
        break;
    default:
        f_DllUSGymWater_00000420(DllQuery_TraceStr000);
        f_DllUSGymWater_00000420(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
