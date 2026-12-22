#include "DllUSAreaWaterSurface/DllUSAreaWaterSurface_DllQuery_00000B1C.h"

//! DllUSAreaWaterSurface:0x00000B1C sub_DllUSAreaWaterSurface_00000B1C
extern "C" s32 sub_DllUSAreaWaterSurface_00000B1C(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllUSAreaWaterSurface_00002494 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllUSAreaWaterSurface_00002494;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllUSAreaWaterSurface_00000BC8;
        out[1] = &data_DllUSAreaWaterSurface_00000BCC;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllUSAreaWaterSurface_000010EC;
        out[1] = &sub_DllUSAreaWaterSurface_000010EC;
        break;
    default:
        f_DllUSAreaWaterSurface_00000248(DllQuery_TraceStr000);
        f_DllUSAreaWaterSurface_00000248(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
