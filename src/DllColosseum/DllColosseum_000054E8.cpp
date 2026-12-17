#include "DllColosseum/DllColosseum_DllQuery_000054E8.h"

//! DllColosseum:0x000054E8 sub_DllColosseum_000054BC
extern "C" s32 sub_DllColosseum_000054BC(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllColosseum_00008620 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllColosseum_00008620;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllColosseum_0000556C;
        out[1] = &data_DllColosseum_00005570;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllColosseum_00006A40;
        out[1] = &sub_DllColosseum_00006A40;
        break;
    default:
        f_DllColosseum_00000620(DllQuery_TraceStr000);
        f_DllColosseum_00000620(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
