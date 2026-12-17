#include "DllHeading/DllHeading_DllQuery_0000A4A4.h"

//! DllHeading:0x0000A4A4 sub_DllHeading_0000A4A4
extern "C" s32 sub_DllHeading_0000A4A4(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllHeading_00018074 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllHeading_00018074;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllHeading_0000A554;
        out[1] = &data_DllHeading_0000A558;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllHeading_00015324;
        out[1] = &sub_DllHeading_00015324;
        break;
    default:
        f_DllHeading_0000137C(DllQuery_TraceStr000);
        f_DllHeading_0000137C(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
