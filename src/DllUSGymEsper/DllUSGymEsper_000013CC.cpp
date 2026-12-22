#include "DllUSGymEsper/DllUSGymEsper_DllQuery_000013CC.h"

//! DllUSGymEsper:0x000013CC sub_DllUSGymEsper_000013CC
extern "C" s32 sub_DllUSGymEsper_000013CC(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllUSGymEsper_000037F4 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllUSGymEsper_000037F4;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllUSGymEsper_00001478;
        out[1] = &data_DllUSGymEsper_0000147C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllUSGymEsper_000021B0;
        out[1] = &sub_DllUSGymEsper_000021B0;
        break;
    default:
        f_DllUSGymEsper_00000C6C(DllQuery_TraceStr000);
        f_DllUSGymEsper_00000C6C(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
