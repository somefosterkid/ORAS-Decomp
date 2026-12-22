#include "DllFieldEventFlash/DllFieldEventFlash_DllQuery_000003EC.h"

//! DllFieldEventFlash:0x000003EC sub_DllFieldEventFlash_000003EC
extern "C" s32 sub_DllFieldEventFlash_000003EC(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllFieldEventFlash_00002334 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllFieldEventFlash_00002334;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllFieldEventFlash_00000498;
        out[1] = &data_DllFieldEventFlash_0000049C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllFieldEventFlash_00001044;
        out[1] = &sub_DllFieldEventFlash_00001044;
        break;
    default:
        f_DllFieldEventFlash_00000204(DllQuery_TraceStr000);
        f_DllFieldEventFlash_00000204(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
