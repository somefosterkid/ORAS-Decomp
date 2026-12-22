#include "DllFieldEventScreenEffect/DllFieldEventScreenEffect_DllQuery_00000920.h"

//! DllFieldEventScreenEffect:0x00000920 sub_DllFieldEventScreenEffect_00000920
extern "C" s32 sub_DllFieldEventScreenEffect_00000920(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllFieldEventScreenEffect_000024A0 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllFieldEventScreenEffect_000024A0;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllFieldEventScreenEffect_000009CC;
        out[1] = &data_DllFieldEventScreenEffect_000009D0;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllFieldEventScreenEffect_00001048;
        out[1] = &sub_DllFieldEventScreenEffect_00001048;
        break;
    default:
        f_DllFieldEventScreenEffect_000002A0(DllQuery_TraceStr000);
        f_DllFieldEventScreenEffect_000002A0(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
