#include "DllPssCharaMenu/DllPssCharaMenu_DllQuery_000038C8.h"

//! DllPssCharaMenu:0x000038C8 sub_DllPssCharaMenu_000038C8
extern "C" s32 sub_DllPssCharaMenu_000038C8(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllPssCharaMenu_000062C4 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllPssCharaMenu_000062C4;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllPssCharaMenu_00003974;
        out[1] = &data_DllPssCharaMenu_00003978;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllPssCharaMenu_000043A4;
        out[1] = &sub_DllPssCharaMenu_000043A4;
        break;
    default:
        f_DllPssCharaMenu_00000670(DllQuery_TraceStr000);
        f_DllPssCharaMenu_00000670(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
