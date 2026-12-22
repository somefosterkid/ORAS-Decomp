#include "DllUSShrine/DllUSShrine_DllQuery_000005CC.h"

//! DllUSShrine:0x000005CC sub_DllUSShrine_000005CC
extern "C" s32 sub_DllUSShrine_000005CC(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllUSShrine_000023F4 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllUSShrine_000023F4;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllUSShrine_00000678;
        out[1] = &data_DllUSShrine_0000067C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllUSShrine_000010AC;
        out[1] = &sub_DllUSShrine_000010AC;
        break;
    default:
        f_DllUSShrine_00000220(DllQuery_TraceStr000);
        f_DllUSShrine_00000220(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
