#include "DllGameSync/DllGameSync_DllQuery_00003F38.h"

//! DllGameSync:0x00003F38 sub_DllGameSync_00003F38
extern "C" s32 sub_DllGameSync_00003F38(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllGameSync_00006474 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllGameSync_00006474;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllGameSync_00003FE4;
        out[1] = &data_DllGameSync_00003FE8;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllGameSync_000045E8;
        out[1] = &sub_DllGameSync_000045E8;
        break;
    default:
        f_DllGameSync_000005D0(DllQuery_TraceStr000);
        f_DllGameSync_000005D0(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
