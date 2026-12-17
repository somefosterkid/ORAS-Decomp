#include "DllPokeList/DllPokeList_DllQuery_00010910.h"

//! DllPokeList:0x00010910 sub_DllPokeList_00010910
extern "C" s32 sub_DllPokeList_00010910(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllPokeList_00016BFC = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllPokeList_00016BFC;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllPokeList_000109C0;
        out[1] = &data_DllPokeList_000109C4;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllPokeList_00012C2C;
        out[1] = &sub_DllPokeList_00012C2C;
        break;
    default:
        f_DllPokeList_000008FC(DllQuery_TraceStr000);
        f_DllPokeList_000008FC(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
