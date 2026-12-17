#include "DllKawaigariArrange/DllKawaigariArrange_DllQuery_000079F0.h"

//! DllKawaigariArrange:0x000079F0 sub_DllKawaigariArrange_000079F0
extern "C" s32 sub_DllKawaigariArrange_000079F0(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllKawaigariArrange_0000A308 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllKawaigariArrange_0000A308;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllKawaigariArrange_00007AA0;
        out[1] = &data_DllKawaigariArrange_00007AA4;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllKawaigariArrange_00008700;
        out[1] = &sub_DllKawaigariArrange_00008700;
        break;
    default:
        f_DllKawaigariArrange_0000794C(DllQuery_TraceStr000);
        f_DllKawaigariArrange_0000794C(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
