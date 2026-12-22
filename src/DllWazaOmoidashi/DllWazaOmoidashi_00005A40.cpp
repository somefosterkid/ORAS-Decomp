#include "DllWazaOmoidashi/DllWazaOmoidashi_DllQuery_00005A40.h"

//! DllWazaOmoidashi:0x00005A40 sub_DllWazaOmoidashi_00005A40
extern "C" s32 sub_DllWazaOmoidashi_00005A40(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllWazaOmoidashi_00008FE0 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllWazaOmoidashi_00008FE0;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllWazaOmoidashi_00005AEC;
        out[1] = &data_DllWazaOmoidashi_00005AF0;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllWazaOmoidashi_00006C50;
        out[1] = &sub_DllWazaOmoidashi_00006C50;
        break;
    default:
        f_DllWazaOmoidashi_00000708(DllQuery_TraceStr000);
        f_DllWazaOmoidashi_00000708(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
