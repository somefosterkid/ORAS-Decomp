#include "DllTownmap/DllTownmap_DllQuery_0000D34C.h"

//! DllTownmap:0x0000D34C sub_DllTownmap_0000D34C
extern "C" s32 sub_DllTownmap_0000D34C(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllTownmap_00013034 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllTownmap_00013034;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllTownmap_0000D408;
        out[1] = &data_DllTownmap_0000D40C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllTownmap_0000F650;
        out[1] = &sub_DllTownmap_0000F650;
        break;
    default:
        f_DllTownmap_0000D3F8(DllQuery_TraceStr000);
        f_DllTownmap_0000D3F8(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
