#include "DllKawaigari/DllKawaigari_DllQuery_00043F28.h"

//! DllKawaigari:0x00043F28 sub_DllKawaigari_00043F28
extern "C" s32 sub_DllKawaigari_00043F28(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllKawaigari_0010CDF8 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllKawaigari_0010CDF8;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllKawaigari_00043FDC;
        out[1] = &data_DllKawaigari_00043FE0;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllKawaigari_000E25A0;
        out[1] = &sub_DllKawaigari_000E25A0;
        break;
    default:
        f_DllKawaigari_00037B74(DllQuery_TraceStr065);
        f_DllKawaigari_00037B74(DllQuery_TraceStr08B);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
