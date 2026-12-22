#include "DllUSGymFire/DllUSGymFire_DllQuery_000019E8.h"

//! DllUSGymFire:0x000019E8 sub_DllUSGymFire_000019E8
extern "C" s32 sub_DllUSGymFire_000019E8(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllUSGymFire_0000383C = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllUSGymFire_0000383C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllUSGymFire_00001A94;
        out[1] = &data_DllUSGymFire_00001A98;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllUSGymFire_00002240;
        out[1] = &sub_DllUSGymFire_00002240;
        break;
    default:
        f_DllUSGymFire_00000818(DllQuery_TraceStr000);
        f_DllUSGymFire_00000818(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
