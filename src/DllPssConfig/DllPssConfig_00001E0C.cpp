#include "DllPssConfig/DllPssConfig_DllQuery_00001E0C.h"

//! DllPssConfig:0x00001E0C sub_DllPssConfig_00001E0C
extern "C" s32 sub_DllPssConfig_00001E0C(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllPssConfig_00003E7C = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllPssConfig_00003E7C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllPssConfig_00001EB8;
        out[1] = &data_DllPssConfig_00001EBC;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllPssConfig_00002418;
        out[1] = &sub_DllPssConfig_00002418;
        break;
    default:
        f_DllPssConfig_00000400(DllQuery_TraceStr000);
        f_DllPssConfig_00000400(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
