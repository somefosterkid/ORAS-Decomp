#include "DllBattleVideoSave/DllBattleVideoSave_DllQuery_00001FA4.h"

//! DllBattleVideoSave:0x00001FA4 sub_DllBattleVideoSave_00001FA4
extern "C" s32 sub_DllBattleVideoSave_00001FA4(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllBattleVideoSave_00004DDC = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllBattleVideoSave_00004DDC;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllBattleVideoSave_00002050;
        out[1] = &data_DllBattleVideoSave_00002054;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllBattleVideoSave_00003364;
        out[1] = &sub_DllBattleVideoSave_00003364;
        break;
    default:
        f_DllBattleVideoSave_00000458(DllQuery_TraceStr000);
        f_DllBattleVideoSave_00000458(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
