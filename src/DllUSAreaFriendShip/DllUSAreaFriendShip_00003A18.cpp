#include "DllUSAreaFriendShip/DllUSAreaFriendShip_DllQuery_00003A18.h"

//! DllUSAreaFriendShip:0x00003A18 sub_DllUSAreaFriendShip_00003A18
extern "C" s32 sub_DllUSAreaFriendShip_00003A18(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllUSAreaFriendShip_000060D8 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllUSAreaFriendShip_000060D8;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllUSAreaFriendShip_00003AC4;
        out[1] = &data_DllUSAreaFriendShip_00003AC8;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllUSAreaFriendShip_00004D18;
        out[1] = &sub_DllUSAreaFriendShip_00004D18;
        break;
    default:
        f_DllUSAreaFriendShip_000002C0(DllQuery_TraceStr000);
        f_DllUSAreaFriendShip_000002C0(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
