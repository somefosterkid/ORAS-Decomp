#include "DllUSMirror/DllUSMirror_DllQuery_000003E0.h"

//! DllUSMirror:0x000003E0 sub_DllUSMirror_000003E0
extern "C" s32 sub_DllUSMirror_000003E0(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllUSMirror_0000230C = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllUSMirror_0000230C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllUSMirror_0000048C;
        out[1] = &data_DllUSMirror_00000490;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllUSMirror_00001098;
        out[1] = &sub_DllUSMirror_00001098;
        break;
    default:
        f_DllUSMirror_000001C8(DllQuery_TraceStr000);
        f_DllUSMirror_000001C8(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
