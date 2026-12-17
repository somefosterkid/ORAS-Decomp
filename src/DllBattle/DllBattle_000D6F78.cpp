#include "DllBattle/DllBattle_DllQuery_000D6F78.h"

//! DllBattle:0x000D6F78 sub_DllBattle_000D6864
extern "C" s32 sub_DllBattle_000D6864(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllBattle_00109A94 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllBattle_00109A94;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllBattle_000D7610;
        out[1] = &data_DllBattle_000D7628;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllBattle_000E66B4;
        out[1] = &sub_DllBattle_000E66B4;
        break;
    default:
        f_DllBattle_0002B170(DllQuery_TraceStr000);
        f_DllBattle_0002B170(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
