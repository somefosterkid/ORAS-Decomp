#include "DllSubScreenTutorial/DllSubScreenTutorial_DllQuery_000014F8.h"

//! DllSubScreenTutorial:0x000014F8 sub_DllSubScreenTutorial_000014F8
extern "C" s32 sub_DllSubScreenTutorial_000014F8(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllSubScreenTutorial_00003A80 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllSubScreenTutorial_00003A80;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllSubScreenTutorial_000015A4;
        out[1] = &data_DllSubScreenTutorial_000015A8;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllSubScreenTutorial_0000232C;
        out[1] = &sub_DllSubScreenTutorial_0000232C;
        break;
    default:
        f_DllSubScreenTutorial_000012D0(DllQuery_TraceStr000);
        f_DllSubScreenTutorial_000012D0(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
