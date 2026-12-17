#include "DllSparringMenu/DllSparringMenu_DllQuery_00005CDC.h"

//! DllSparringMenu:0x00005CDC sub_DllSparringMenu_00005CDC
extern "C" s32 sub_DllSparringMenu_00005CDC(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllSparringMenu_0000872C = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllSparringMenu_0000872C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllSparringMenu_00005D8C;
        out[1] = &data_DllSparringMenu_00005D90;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllSparringMenu_00006BB8;
        out[1] = &sub_DllSparringMenu_00006BB8;
        break;
    default:
        f_DllSparringMenu_00005ABC(DllQuery_TraceStr000);
        f_DllSparringMenu_00005ABC(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
