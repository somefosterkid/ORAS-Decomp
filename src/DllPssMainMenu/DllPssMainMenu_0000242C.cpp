#include "DllPssMainMenu/DllPssMainMenu_DllQuery_0000242C.h"

//! DllPssMainMenu:0x0000242C sub_DllPssMainMenu_0000242C
extern "C" s32 sub_DllPssMainMenu_0000242C(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllPssMainMenu_00004D34 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllPssMainMenu_00004D34;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllPssMainMenu_000024D8;
        out[1] = &data_DllPssMainMenu_000024DC;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllPssMainMenu_000034C4;
        out[1] = &sub_DllPssMainMenu_000034C4;
        break;
    default:
        f_DllPssMainMenu_00000438(DllQuery_TraceStr000);
        f_DllPssMainMenu_00000438(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
