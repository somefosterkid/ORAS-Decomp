#include "DllGift/DllGift_DllQuery_0000991C.h"

//! DllGift:0x0000991C sub_DllGift_0000991C
extern "C" s32 sub_DllGift_0000991C(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllGift_0000D874 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllGift_0000D874;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllGift_000099C8;
        out[1] = &data_DllGift_000099CC;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllGift_0000AB60;
        out[1] = &sub_DllGift_0000AB60;
        break;
    default:
        f_DllGift_00000B00(DllQuery_TraceStr000);
        f_DllGift_00000B00(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
