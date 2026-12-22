#include "DllTestIchiraku/DllTestIchiraku_DllQuery_000001AC.h"

//! DllTestIchiraku:0x000001AC sub_DllTestIchiraku_000001AC
extern "C" s32 sub_DllTestIchiraku_000001AC(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllTestIchiraku_00001114 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllTestIchiraku_00001114;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllTestIchiraku_00000258;
        out[1] = &data_DllTestIchiraku_0000025C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllTestIchiraku_00001000;
        out[1] = &sub_DllTestIchiraku_00001000;
        break;
    default:
        DllQueryTrace_DllTestIchiraku(DllQuery_TraceStr000);
        DllQueryTrace_DllTestIchiraku(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
