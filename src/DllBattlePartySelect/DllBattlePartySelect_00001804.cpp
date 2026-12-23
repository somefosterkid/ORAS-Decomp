#include "DllBattlePartySelect/DllBattlePartySelect_DllQuery_00001804.h"

//! DllBattlePartySelect:0x00001804 sub_DllBattlePartySelect_00001804
extern "C" s32 sub_DllBattlePartySelect_00001804(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllBattlePartySelect_00003C04 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllBattlePartySelect_00003C04;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllBattlePartySelect_000018B0;
        out[1] = &data_DllBattlePartySelect_000018B4;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllBattlePartySelect_00002444;
        out[1] = &sub_DllBattlePartySelect_00002444;
        break;
    default:
        f_DllBattlePartySelect_0000153C(DllQuery_TraceStr000);
        f_DllBattlePartySelect_0000153C(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
