#include "DllPorocCase/DllPorocCase_DllQuery_0000E76C.h"

//! DllPorocCase:0x0000E76C sub_DllPorocCase_0000E76C
extern "C" s32 sub_DllPorocCase_0000E76C(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllPorocCase_000150D0 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllPorocCase_000150D0;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllPorocCase_0000E8D0;
        out[1] = &data_DllPorocCase_0000E8D4;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllPorocCase_00010CC0;
        out[1] = &sub_DllPorocCase_00010CC0;
        break;
    default:
        f_DllPorocCase_00000CB4(DllQuery_TraceStr000);
        f_DllPorocCase_00000CB4(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
