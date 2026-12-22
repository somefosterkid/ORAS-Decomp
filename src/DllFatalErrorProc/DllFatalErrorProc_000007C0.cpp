#include "DllFatalErrorProc/DllFatalErrorProc_DllQuery_000007C0.h"

//! DllFatalErrorProc:0x000007C0 sub_DllFatalErrorProc_000007C0
extern "C" s32 sub_DllFatalErrorProc_000007C0(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllFatalErrorProc_0000254C = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllFatalErrorProc_0000254C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllFatalErrorProc_0000086C;
        out[1] = &data_DllFatalErrorProc_00000870;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllFatalErrorProc_000010A0;
        out[1] = &sub_DllFatalErrorProc_000010A0;
        break;
    default:
        f_DllFatalErrorProc_00000280(DllQuery_TraceStr000);
        f_DllFatalErrorProc_00000280(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
