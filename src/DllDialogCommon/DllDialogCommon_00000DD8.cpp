#include "DllDialogCommon/DllDialogCommon_DllQuery_00000DD8.h"

//! DllDialogCommon:0x00000DD8 sub_DllDialogCommon_00000DD8
extern "C" s32 sub_DllDialogCommon_00000DD8(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllDialogCommon_000028D8 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllDialogCommon_000028D8;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllDialogCommon_00000E84;
        out[1] = &data_DllDialogCommon_00000E88;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllDialogCommon_000012C4;
        out[1] = &sub_DllDialogCommon_000012C4;
        break;
    default:
        f_DllDialogCommon_000002F0(DllQuery_TraceStr000);
        f_DllDialogCommon_000002F0(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
