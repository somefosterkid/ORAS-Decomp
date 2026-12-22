#include "DllFieldEventPlayer/DllFieldEventPlayer_DllQuery_00003938.h"

//! DllFieldEventPlayer:0x00003938 sub_DllFieldEventPlayer_00003938
extern "C" s32 sub_DllFieldEventPlayer_00003938(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllFieldEventPlayer_00006124 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllFieldEventPlayer_00006124;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllFieldEventPlayer_000039E4;
        out[1] = &data_DllFieldEventPlayer_000039E8;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllFieldEventPlayer_00004458;
        out[1] = &sub_DllFieldEventPlayer_00004458;
        break;
    default:
        f_DllFieldEventPlayer_00000438(DllQuery_TraceStr000);
        f_DllFieldEventPlayer_00000438(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
