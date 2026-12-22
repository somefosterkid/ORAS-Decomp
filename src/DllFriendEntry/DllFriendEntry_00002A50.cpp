#include "DllFriendEntry/DllFriendEntry_DllQuery_00002A50.h"

//! DllFriendEntry:0x00002A50 sub_DllFriendEntry_00002A50
extern "C" s32 sub_DllFriendEntry_00002A50(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllFriendEntry_00004F0C = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllFriendEntry_00004F0C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllFriendEntry_00002AFC;
        out[1] = &data_DllFriendEntry_00002B00;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllFriendEntry_00003430;
        out[1] = &sub_DllFriendEntry_00003430;
        break;
    default:
        f_DllFriendEntry_000004C0(DllQuery_TraceStr000);
        f_DllFriendEntry_000004C0(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
