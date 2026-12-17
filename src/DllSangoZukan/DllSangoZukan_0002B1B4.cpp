#include "DllSangoZukan/DllSangoZukan_DllQuery_0002B1B4.h"

//! DllSangoZukan:0x0002B1B4 sub_DllSangoZukan_0002B1B4
extern "C" s32 sub_DllSangoZukan_0002B1B4(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllSangoZukan_000383D4 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllSangoZukan_000383D4;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllSangoZukan_0002B904;
        out[1] = &data_DllSangoZukan_0002B90C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllSangoZukan_000312F4;
        out[1] = &sub_DllSangoZukan_000312F4;
        break;
    default:
        f_DllSangoZukan_00002198(DllQuery_TraceStr000);
        f_DllSangoZukan_00002198(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
