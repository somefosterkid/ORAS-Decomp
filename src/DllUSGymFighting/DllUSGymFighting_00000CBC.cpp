#include "DllUSGymFighting/DllUSGymFighting_DllQuery_00000CBC.h"

//! DllUSGymFighting:0x00000CBC sub_DllUSGymFighting_00000CBC
extern "C" s32 sub_DllUSGymFighting_00000CBC(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllUSGymFighting_00002558 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllUSGymFighting_00002558;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllUSGymFighting_00000D68;
        out[1] = &data_DllUSGymFighting_00000D6C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllUSGymFighting_000011AC;
        out[1] = &sub_DllUSGymFighting_000011AC;
        break;
    default:
        f_DllUSGymFighting_00000294(DllQuery_TraceStr000);
        f_DllUSGymFighting_00000294(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
