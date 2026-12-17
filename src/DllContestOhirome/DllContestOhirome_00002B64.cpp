#include "DllContestOhirome/DllContestOhirome_DllQuery_00002B64.h"

//! DllContestOhirome:0x00002B64 sub_DllContestOhirome_00002B64
extern "C" s32 sub_DllContestOhirome_00002B64(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllContestOhirome_00005680 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllContestOhirome_00005680;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllContestOhirome_00002C14;
        out[1] = &data_DllContestOhirome_00002C18;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllContestOhirome_0000354C;
        out[1] = &sub_DllContestOhirome_0000354C;
        break;
    default:
        f_DllContestOhirome_00000460(DllQuery_TraceStr000);
        f_DllContestOhirome_00000460(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
