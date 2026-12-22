#include "DllEggDemo/DllEggDemo_DllQuery_000017BC.h"

//! DllEggDemo:0x000017BC sub_DllEggDemo_000017BC
extern "C" s32 sub_DllEggDemo_000017BC(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllEggDemo_00003DFC = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllEggDemo_00003DFC;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllEggDemo_00001868;
        out[1] = &data_DllEggDemo_0000186C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllEggDemo_0000214C;
        out[1] = &sub_DllEggDemo_0000214C;
        break;
    default:
        f_DllEggDemo_00001710(DllQuery_TraceStr000);
        f_DllEggDemo_00001710(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
