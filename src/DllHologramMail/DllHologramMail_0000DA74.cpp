#include "DllHologramMail/DllHologramMail_DllQuery_0000DA74.h"

//! DllHologramMail:0x0000DA74 sub_DllHologramMail_0000DA74
extern "C" s32 sub_DllHologramMail_0000DA74(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllHologramMail_000147E0 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllHologramMail_000147E0;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllHologramMail_0000DFD8;
        out[1] = &data_DllHologramMail_0000DFDC;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllHologramMail_0000F43C;
        out[1] = &sub_DllHologramMail_0000F43C;
        break;
    default:
        f_DllHologramMail_00000DB0(DllQuery_TraceStr000);
        f_DllHologramMail_00000DB0(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
