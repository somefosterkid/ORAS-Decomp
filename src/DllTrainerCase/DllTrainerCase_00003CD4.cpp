#include "DllTrainerCase/DllTrainerCase_DllQuery_00003CD4.h"

//! DllTrainerCase:0x00003CD4 sub_DllTrainerCase_00003CD4
extern "C" s32 sub_DllTrainerCase_00003CD4(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllTrainerCase_000069AC = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllTrainerCase_000069AC;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllTrainerCase_00003FC0;
        out[1] = &data_DllTrainerCase_00003FC4;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllTrainerCase_000047E4;
        out[1] = &sub_DllTrainerCase_000047E4;
        break;
    default:
        f_DllTrainerCase_000007C4(DllQuery_TraceStr000);
        f_DllTrainerCase_000007C4(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
