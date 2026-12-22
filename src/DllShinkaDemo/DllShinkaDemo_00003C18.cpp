#include "DllShinkaDemo/DllShinkaDemo_DllQuery_00003C18.h"

//! DllShinkaDemo:0x00003C18 sub_DllShinkaDemo_00003C18
extern "C" s32 sub_DllShinkaDemo_00003C18(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllShinkaDemo_00006964 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllShinkaDemo_00006964;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllShinkaDemo_00003CC4;
        out[1] = &data_DllShinkaDemo_00003CC8;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllShinkaDemo_00004304;
        out[1] = &sub_DllShinkaDemo_00004304;
        break;
    default:
        f_DllShinkaDemo_00003AE4(DllQuery_TraceStr000);
        f_DllShinkaDemo_00003AE4(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
