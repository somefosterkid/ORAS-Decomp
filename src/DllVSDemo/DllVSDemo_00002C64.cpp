#include "DllVSDemo/DllVSDemo_DllQuery_00002C64.h"

//! DllVSDemo:0x00002C64 sub_DllVSDemo_00002C64
extern "C" s32 sub_DllVSDemo_00002C64(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllVSDemo_00005044 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllVSDemo_00005044;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllVSDemo_00002D1C;
        out[1] = &data_DllVSDemo_00002D20;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllVSDemo_00003578;
        out[1] = &sub_DllVSDemo_00003578;
        break;
    default:
        f_DllVSDemo_00002D10(DllQuery_TraceStr000);
        f_DllVSDemo_00002D10(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
