#include "DllConfig/DllConfig_DllQuery_00003CC0.h"

//! DllConfig:0x00003CC0 sub_DllConfig_00003CC0
extern "C" s32 sub_DllConfig_00003CC0(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllConfig_0000622C = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllConfig_0000622C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllConfig_00003D70;
        out[1] = &data_DllConfig_00003D74;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllConfig_000046A4;
        out[1] = &sub_DllConfig_000046A4;
        break;
    default:
        f_DllConfig_0000302C(DllQuery_TraceStr000);
        f_DllConfig_0000302C(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
