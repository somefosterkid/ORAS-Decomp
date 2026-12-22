#include "DllPssMessageWindow/DllPssMessageWindow_DllQuery_00001D40.h"

//! DllPssMessageWindow:0x00001D40 sub_DllPssMessageWindow_00001D40
extern "C" s32 sub_DllPssMessageWindow_00001D40(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllPssMessageWindow_00003E30 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllPssMessageWindow_00003E30;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllPssMessageWindow_00001DEC;
        out[1] = &data_DllPssMessageWindow_00001DF0;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllPssMessageWindow_00002310;
        out[1] = &sub_DllPssMessageWindow_00002310;
        break;
    default:
        f_DllPssMessageWindow_000003D0(DllQuery_TraceStr000);
        f_DllPssMessageWindow_000003D0(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
