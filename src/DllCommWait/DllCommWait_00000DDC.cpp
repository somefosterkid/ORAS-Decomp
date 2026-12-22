#include "DllCommWait/DllCommWait_DllQuery_00000DDC.h"

//! DllCommWait:0x00000DDC sub_DllCommWait_00000DDC
extern "C" s32 sub_DllCommWait_00000DDC(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllCommWait_000027DC = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllCommWait_000027DC;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllCommWait_00000E88;
        out[1] = &data_DllCommWait_00000E8C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllCommWait_0000118C;
        out[1] = &sub_DllCommWait_0000118C;
        break;
    default:
        f_DllCommWait_000002C8(DllQuery_TraceStr000);
        f_DllCommWait_000002C8(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
