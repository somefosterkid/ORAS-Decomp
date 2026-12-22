#include "DllGameClearSave/DllGameClearSave_DllQuery_00000DF0.h"

//! DllGameClearSave:0x00000DF0 sub_DllGameClearSave_00000DF0
extern "C" s32 sub_DllGameClearSave_00000DF0(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllGameClearSave_000028C0 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllGameClearSave_000028C0;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllGameClearSave_00000E9C;
        out[1] = &data_DllGameClearSave_00000EA0;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllGameClearSave_00001140;
        out[1] = &sub_DllGameClearSave_00001140;
        break;
    default:
        f_DllGameClearSave_00000D44(DllQuery_TraceStr000);
        f_DllGameClearSave_00000D44(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
