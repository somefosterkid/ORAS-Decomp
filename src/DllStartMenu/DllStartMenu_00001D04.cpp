#include "DllStartMenu/DllStartMenu_DllQuery_00001D04.h"

//! DllStartMenu:0x00001D04 sub_DllStartMenu_00001CF0
extern "C" s32 sub_DllStartMenu_00001CF0(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllStartMenu_00003DF4 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllStartMenu_00003DF4;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllStartMenu_00001DA8;
        out[1] = &data_DllStartMenu_00001DAC;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllStartMenu_000022C8;
        out[1] = &sub_DllStartMenu_000022C8;
        break;
    default:
        f_DllStartMenu_00001DB0(DllQuery_TraceStr000);
        f_DllStartMenu_00001DB0(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
