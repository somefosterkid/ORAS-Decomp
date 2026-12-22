#include "DllUSAreaBridge/DllUSAreaBridge_DllQuery_000028AC.h"

//! DllUSAreaBridge:0x000028AC sub_DllUSAreaBridge_000028AC
extern "C" s32 sub_DllUSAreaBridge_000028AC(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllUSAreaBridge_000049B8 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllUSAreaBridge_000049B8;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllUSAreaBridge_00002958;
        out[1] = &data_DllUSAreaBridge_0000295C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllUSAreaBridge_00003234;
        out[1] = &sub_DllUSAreaBridge_00003234;
        break;
    default:
        f_DllUSAreaBridge_000013DC(DllQuery_TraceStr000);
        f_DllUSAreaBridge_000013DC(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
