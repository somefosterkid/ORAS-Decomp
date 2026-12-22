#include "DllTrainingAppManager/DllTrainingAppManager_DllQuery_00000E28.h"

//! DllTrainingAppManager:0x00000E28 sub_DllTrainingAppManager_00000E28
extern "C" s32 sub_DllTrainingAppManager_00000E28(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllTrainingAppManager_000027B8 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllTrainingAppManager_000027B8;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllTrainingAppManager_00000ED4;
        out[1] = &data_DllTrainingAppManager_00000ED8;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllTrainingAppManager_00001104;
        out[1] = &sub_DllTrainingAppManager_00001104;
        break;
    default:
        f_DllTrainingAppManager_00000CF4(DllQuery_TraceStr000);
        f_DllTrainingAppManager_00000CF4(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
