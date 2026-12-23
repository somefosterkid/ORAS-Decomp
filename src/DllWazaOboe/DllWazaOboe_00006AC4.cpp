#include "DllWazaOboe/DllWazaOboe_DllQuery_00006AC4.h"

//! DllWazaOboe:0x00006AC4 sub_DllWazaOboe_00006AC4
extern "C" s32 sub_DllWazaOboe_00006AC4(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllWazaOboe_0000A108 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllWazaOboe_0000A108;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllWazaOboe_00006B70;
        out[1] = &data_DllWazaOboe_00006B74;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllWazaOboe_00007AF8;
        out[1] = &sub_DllWazaOboe_00007AF8;
        break;
    default:
        f_DllWazaOboe_000008D8(DllQuery_TraceStr000);
        f_DllWazaOboe_000008D8(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
